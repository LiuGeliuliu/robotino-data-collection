import json
import threading
import time
from pathlib import Path
from typing import Any, Dict

import rclpy
import yaml
from ament_index_python.packages import get_package_share_directory
from rcl_interfaces.msg import SetParametersResult
from rclpy.node import Node
from std_msgs.msg import String
from std_srvs.srv import Trigger

from rto_msgs.srv import StartRunLogging, StopRunLogging

from robotino_experiment_manager.run_naming import build_run_id, build_run_label
from robotino_experiment_manager.state_machine import (
    ExperimentState,
    ExperimentStateMachine,
)

VALID_SURFACES = {"desktop", "red", "green", "gray", "white"}
VALID_ACCELERATIONS = {-1.0, 0.0, 1.0}


class ExperimentManagerNode(Node):
    def __init__(self) -> None:
        super().__init__("experiment_manager_node")

        share_dir = Path(get_package_share_directory("robotino_experiment_manager"))
        default_presets_file = str(share_dir / "config" / "trajectory_presets.yaml")

        self.declare_parameter("presets_file", default_presets_file)
        self.declare_parameter("surface_name", "white")
        self.declare_parameter("trajectory_key", "vertical_line")
        self.declare_parameter("target_acceleration_mps2", 0.0)
        self.declare_parameter("repeat_index", 0)
        self.declare_parameter("run_index", 1)
        self.declare_parameter("record_bag", False)
        self.declare_parameter("auto_start", False)
        self.declare_parameter("startup_delay_s", 2.0)

        self.presets_file = (
            self.get_parameter("presets_file").get_parameter_value().string_value
        )
        self.surface_name = (
            self.get_parameter("surface_name").get_parameter_value().string_value
        )
        self.trajectory_key = (
            self.get_parameter("trajectory_key").get_parameter_value().string_value
        )
        self.target_acceleration = float(
            self.get_parameter("target_acceleration_mps2")
            .get_parameter_value()
            .double_value
        )
        self.repeat_index = (
            self.get_parameter("repeat_index").get_parameter_value().integer_value
        )
        self.run_index = (
            self.get_parameter("run_index").get_parameter_value().integer_value
        )
        self.record_bag = (
            self.get_parameter("record_bag").get_parameter_value().bool_value
        )
        self.auto_start = (
            self.get_parameter("auto_start").get_parameter_value().bool_value
        )
        self.startup_delay_s = float(
            self.get_parameter("startup_delay_s").get_parameter_value().double_value
        )

        if self.surface_name not in VALID_SURFACES:
            self.get_logger().warn(
                f"surface_name={self.surface_name} 不在预设表面里，当前允许值为: {sorted(VALID_SURFACES)}"
            )

        self.presets = self._load_yaml(self.presets_file)

        self.state_machine = ExperimentStateMachine()
        self.done_event = threading.Event()
        self._runner_thread = None
        self._startup_timer = None
        self._run_lock = threading.Lock()
        self._run_in_progress = False
        self.trajectory_finished = False

        self._refresh_runtime_config()

        self.start_client = self.create_client(StartRunLogging, "/start_run_logging")
        self.stop_client = self.create_client(StopRunLogging, "/stop_run_logging")
        self.command_pub = self.create_publisher(String, self.command_topic, 10)
        self.done_sub = self.create_subscription(
            String,
            self.done_topic,
            self._on_trajectory_done,
            10,
        )

        self.run_once_srv = self.create_service(
            Trigger,
            "/experiment/run_once",
            self._handle_run_once,
        )

        self.add_on_set_parameters_callback(self._on_parameters_changed)

        self.get_logger().info(f"Loaded trajectory preset: {self.trajectory_key}")
        self.get_logger().info(f"Run ID: {self.run_id}")
        self.get_logger().info(self.run_label)
        self._log_current_selection()

        if self.auto_start:
            self.get_logger().info(
                f"auto_start=true, will start one run after {self.startup_delay_s:.2f}s"
            )
            self._startup_timer = self.create_timer(
                self.startup_delay_s,
                self._start_once,
            )
        else:
            self.get_logger().info(
                "Manual mode enabled. Waiting for /experiment/run_once"
            )

    def _load_yaml(self, file_path: str) -> Dict[str, Any]:
        if not Path(file_path).exists():
            raise FileNotFoundError(f"YAML file not found: {file_path}")

        with open(file_path, "r", encoding="utf-8") as f:
            data = yaml.safe_load(f)

        if data is None:
            return {}

        return data

    def _get_trajectory_cfg(self, trajectory_key: str) -> Dict[str, Any]:
        trajectories = self.presets.get("trajectories", {})

        if isinstance(trajectories, dict):
            if trajectory_key in trajectories:
                cfg = dict(trajectories[trajectory_key])
                cfg.setdefault("trajectory_key", trajectory_key)
                return cfg

            for k, v in trajectories.items():
                if not isinstance(v, dict):
                    continue
                if (
                    v.get("trajectory_key") == trajectory_key
                    or v.get("trajectory_name") == trajectory_key
                    or v.get("command_key") == trajectory_key
                ):
                    cfg = dict(v)
                    cfg.setdefault("trajectory_key", k)
                    return cfg

        elif isinstance(trajectories, list):
            for item in trajectories:
                if not isinstance(item, dict):
                    continue
                if (
                    item.get("trajectory_key") == trajectory_key
                    or item.get("trajectory_name") == trajectory_key
                    or item.get("command_key") == trajectory_key
                ):
                    return dict(item)

        raise KeyError(f"trajectory_key not found in presets: {trajectory_key}")

    def _refresh_runtime_config(self) -> None:
        self.trajectory_cfg = self._get_trajectory_cfg(self.trajectory_key)

        defaults = self.presets.get("defaults", {})

        new_command_topic = self.trajectory_cfg.get(
            "command_topic",
            defaults.get("command_topic", "/experiment/trajectory_command"),
        )
        new_done_topic = self.trajectory_cfg.get(
            "done_topic",
            defaults.get("done_topic", "/experiment/trajectory_done"),
        )

        if hasattr(self, "command_topic"):
            if new_command_topic != self.command_topic or new_done_topic != self.done_topic:
                self.get_logger().warn(
                    "检测到 command_topic/done_topic 与当前已创建的 pub/sub 不一致。"
                    "运行时不会重建 publisher/subscription，"
                    "请保持所有轨迹共用同一组 topic。"
                )
        else:
            self.command_topic = new_command_topic
            self.done_topic = new_done_topic

        self.pre_roll_s = float(
            self.trajectory_cfg.get("pre_roll_s", defaults.get("pre_roll_s", 1.0))
        )
        self.post_roll_s = float(
            self.trajectory_cfg.get("post_roll_s", defaults.get("post_roll_s", 0.5))
        )
        self.timeout_margin_s = float(
            self.trajectory_cfg.get(
                "timeout_margin_s", defaults.get("timeout_margin_s", 3.0)
            )
        )
        self.expected_duration_s = float(self.trajectory_cfg["expected_duration_s"])
        self.command_key = self.trajectory_cfg.get("command_key", self.trajectory_key)

        self.run_id = build_run_id(
            surface_name=self.surface_name,
            trajectory_key=self.trajectory_key,
            acceleration=self.target_acceleration,
            repeat_index=self.repeat_index,
        )
        self.run_label = build_run_label(
            surface_name=self.surface_name,
            trajectory_key=self.trajectory_key,
            acceleration=self.target_acceleration,
            repeat_index=self.repeat_index,
        )

    def _log_current_selection(self) -> None:
        self.get_logger().info(
            f"current selection -> "
            f"surface={self.surface_name}, "
            f"trajectory={self.trajectory_key}, "
            f"acc={self.target_acceleration}, "
            f"repeat={self.repeat_index}, "
            f"run_index={self.run_index}"
        )

    def _on_parameters_changed(self, params):
        with self._run_lock:
            if self._run_in_progress:
                return SetParametersResult(
                    successful=False,
                    reason="experiment is running, parameter update rejected",
                )

        new_presets_file = self.presets_file
        new_surface_name = self.surface_name
        new_trajectory_key = self.trajectory_key
        new_target_acceleration = self.target_acceleration
        new_repeat_index = self.repeat_index
        new_run_index = self.run_index
        new_record_bag = self.record_bag
        new_auto_start = self.auto_start
        new_startup_delay_s = self.startup_delay_s

        staged_presets = self.presets

        try:
            for p in params:
                if p.name == "presets_file":
                    new_presets_file = str(p.value)
                    staged_presets = self._load_yaml(new_presets_file)

                elif p.name == "surface_name":
                    new_surface_name = str(p.value)

                elif p.name == "trajectory_key":
                    new_trajectory_key = str(p.value)

                elif p.name == "target_acceleration_mps2":
                    new_target_acceleration = float(p.value)

                elif p.name == "repeat_index":
                    new_repeat_index = int(p.value)

                elif p.name == "run_index":
                    new_run_index = int(p.value)

                elif p.name == "record_bag":
                    new_record_bag = bool(p.value)

                elif p.name == "auto_start":
                    new_auto_start = bool(p.value)

                elif p.name == "startup_delay_s":
                    new_startup_delay_s = float(p.value)

            if new_surface_name not in VALID_SURFACES:
                return SetParametersResult(
                    successful=False,
                    reason=f"invalid surface_name: {new_surface_name}",
                )

            if new_target_acceleration not in VALID_ACCELERATIONS:
                return SetParametersResult(
                    successful=False,
                    reason=(
                        f"invalid target_acceleration_mps2: {new_target_acceleration}, "
                        f"allowed={sorted(VALID_ACCELERATIONS)}"
                    ),
                )

            if new_repeat_index < 0:
                return SetParametersResult(
                    successful=False,
                    reason="repeat_index must be >= 0",
                )

            if new_run_index < 1:
                return SetParametersResult(
                    successful=False,
                    reason="run_index must be >= 1",
                )

            if new_startup_delay_s < 0.0:
                return SetParametersResult(
                    successful=False,
                    reason="startup_delay_s must be >= 0",
                )

            old_presets = self.presets
            old_presets_file = self.presets_file
            old_surface_name = self.surface_name
            old_trajectory_key = self.trajectory_key
            old_target_acceleration = self.target_acceleration
            old_repeat_index = self.repeat_index
            old_run_index = self.run_index
            old_record_bag = self.record_bag
            old_auto_start = self.auto_start
            old_startup_delay_s = self.startup_delay_s

            self.presets = staged_presets
            self.presets_file = new_presets_file
            self.surface_name = new_surface_name
            self.trajectory_key = new_trajectory_key
            self.target_acceleration = new_target_acceleration
            self.repeat_index = new_repeat_index
            self.run_index = new_run_index
            self.record_bag = new_record_bag
            self.auto_start = new_auto_start
            self.startup_delay_s = new_startup_delay_s

            try:
                self._refresh_runtime_config()
            except Exception as exc:
                self.presets = old_presets
                self.presets_file = old_presets_file
                self.surface_name = old_surface_name
                self.trajectory_key = old_trajectory_key
                self.target_acceleration = old_target_acceleration
                self.repeat_index = old_repeat_index
                self.run_index = old_run_index
                self.record_bag = old_record_bag
                self.auto_start = old_auto_start
                self.startup_delay_s = old_startup_delay_s
                return SetParametersResult(
                    successful=False,
                    reason=f"failed to apply parameters: {exc}",
                )

            self.get_logger().info("Parameters updated.")
            self.get_logger().info(f"Run ID updated: {self.run_id}")
            self.get_logger().info(self.run_label)
            self._log_current_selection()

            return SetParametersResult(successful=True, reason="ok")

        except Exception as exc:
            return SetParametersResult(
                successful=False,
                reason=f"parameter update failed: {exc}",
            )

    def _start_once(self) -> None:
        if self._startup_timer is not None:
            self._startup_timer.cancel()
            self._startup_timer = None

        ok, message = self._start_run_thread()
        if ok:
            self.get_logger().info(message)
        else:
            self.get_logger().warn(message)

    def _start_run_thread(self):
        with self._run_lock:
            if self._run_in_progress:
                return False, "experiment is already running"

            self._run_in_progress = True

        self._runner_thread = threading.Thread(
            target=self._run_single_experiment_wrapper,
            daemon=True,
        )
        self._runner_thread.start()

        return True, f"started run: {self.run_id}"

    def _handle_run_once(self, request, response):
        del request

        ok, message = self._start_run_thread()
        response.success = ok
        response.message = message

        if ok:
            self.get_logger().info(f"/experiment/run_once -> {message}")
        else:
            self.get_logger().warn(f"/experiment/run_once rejected: {message}")

        return response

    def _run_single_experiment_wrapper(self) -> None:
        try:
            self._run_single_experiment()
        finally:
            with self._run_lock:
                self._run_in_progress = False

    def _on_trajectory_done(self, msg: String) -> None:
        try:
            data = json.loads(msg.data)
        except json.JSONDecodeError:
            self.get_logger().warn(
                f"trajectory_done message is not valid JSON: {msg.data}"
            )
            return

        run_id = data.get("run_id", "")
        status = data.get("status", "")
        trajectory_key = data.get("trajectory_key", "")

        self.get_logger().info(
            f"trajectory_done received: "
            f"run_id={run_id}, trajectory_key={trajectory_key}, status={status}"
        )

        if run_id == self.run_id and status == "done":
            self.trajectory_finished = True
            self.done_event.set()

    def _wait_for_service(self, client, service_name: str, timeout_s: float = 10.0) -> None:
        start = time.monotonic()
        while rclpy.ok():
            if client.wait_for_service(timeout_sec=1.0):
                return
            if time.monotonic() - start > timeout_s:
                raise TimeoutError(f"Service not available: {service_name}")
            self.get_logger().info(f"Waiting for service {service_name} ...")

    def _wait_future(self, future, timeout_s: float):
        start = time.monotonic()
        while rclpy.ok() and not future.done():
            if time.monotonic() - start > timeout_s:
                raise TimeoutError("Service call timed out.")
            time.sleep(0.05)

        if future.cancelled():
            raise RuntimeError("Service call was cancelled.")
        if future.exception() is not None:
            raise RuntimeError(f"Service call failed: {future.exception()}")

        return future.result()

    def _call_start_logging(self) -> None:
        self._wait_for_service(self.start_client, "/start_run_logging")

        req = StartRunLogging.Request()
        req.run_id = self.run_id
        req.run_index = int(self.run_index)
        req.surface_type = self.surface_name
        req.trajectory_id = int(self.trajectory_cfg["trajectory_id"])
        req.trajectory_name = str(self.trajectory_cfg["trajectory_name"])
        req.trajectory_label = str(self.trajectory_cfg["trajectory_label"])
        req.target_acceleration_mps2 = float(self.target_acceleration)
        req.repeat_index = int(self.repeat_index)
        req.record_bag = bool(self.record_bag)

        future = self.start_client.call_async(req)
        resp = self._wait_future(future, timeout_s=10.0)

        if not resp.success:
            raise RuntimeError(f"start_run_logging failed: {resp.message}")

        self.get_logger().info(f"start_run_logging success: {resp.message}")

    def _call_stop_logging(self) -> None:
        self._wait_for_service(self.stop_client, "/stop_run_logging")

        req = StopRunLogging.Request()
        future = self.stop_client.call_async(req)
        resp = self._wait_future(future, timeout_s=10.0)

        if not resp.success:
            raise RuntimeError(f"stop_run_logging failed: {resp.message}")

        csv_path = getattr(resp, "csv_path", "")
        if csv_path:
            self.get_logger().info(f"CSV saved: {csv_path}")
        else:
            self.get_logger().info(f"stop_run_logging success: {resp.message}")

    def _publish_trajectory_command(self) -> None:
        payload = {
            "trajectory_key": self.trajectory_key,
            "command_key": self.command_key,
            "target_acceleration_mps2": float(self.target_acceleration),
            "run_id": self.run_id,
            "surface_name": self.surface_name,
            "repeat_index": self.repeat_index,
        }

        msg = String()
        msg.data = json.dumps(payload, ensure_ascii=False)
        self.command_pub.publish(msg)

        self.get_logger().info(f"Published trajectory command: {msg.data}")

    def _best_effort_stop_logging(self) -> None:
        try:
            self.get_logger().warn("Trying best-effort stop_run_logging ...")
            self._call_stop_logging()
        except Exception as exc:
            self.get_logger().error(f"Best-effort stop_run_logging failed: {exc}")

    def _run_single_experiment(self) -> None:
        logging_started = False

        try:
            # 每次新实验前重置状态机
            self.state_machine = ExperimentStateMachine()
            self.trajectory_finished = False
            self.done_event.clear()

            self.get_logger().info("===== Single experiment started =====")
            self.get_logger().info(f"Run ID: {self.run_id}")
            self.get_logger().info(self.run_label)
            self._log_current_selection()

            self.state_machine.transition_to(ExperimentState.START_LOGGING)
            self._call_start_logging()
            logging_started = True

            self.state_machine.transition_to(ExperimentState.PRE_ROLL)
            self.get_logger().info(f"Pre-roll for {self.pre_roll_s:.2f} s")
            time.sleep(self.pre_roll_s)

            self.state_machine.transition_to(ExperimentState.RUNNING)
            self._publish_trajectory_command()

            timeout_s = self.expected_duration_s + self.timeout_margin_s
            self.get_logger().info(
                f"Waiting trajectory done, timeout = {timeout_s:.2f} s"
            )

            if not self.done_event.wait(timeout=timeout_s):
                raise TimeoutError(
                    f"Did not receive trajectory done signal within {timeout_s:.2f} s"
                )

            self.state_machine.transition_to(ExperimentState.POST_ROLL)
            self.get_logger().info(f"Post-roll for {self.post_roll_s:.2f} s")
            time.sleep(self.post_roll_s)

            self.state_machine.transition_to(ExperimentState.STOP_LOGGING)
            self._call_stop_logging()
            logging_started = False

            self.state_machine.transition_to(ExperimentState.DONE)
            self.get_logger().info("===== Single experiment finished successfully =====")

        except Exception as exc:
            self.state_machine.transition_to(ExperimentState.ERROR)
            self.get_logger().error(f"Experiment failed: {exc}")

            if logging_started:
                self._best_effort_stop_logging()


def main(args=None) -> None:
    rclpy.init(args=args)
    node = ExperimentManagerNode()

    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info("KeyboardInterrupt received, shutting down.")
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
