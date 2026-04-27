import csv
import threading

from bisect import bisect_left
from copy import deepcopy
from dataclasses import dataclass, asdict
from datetime import datetime
from pathlib import Path
from typing import Any, Dict, List, Optional, Tuple

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Imu
from rto_msgs.msg import EncoderReadings, MotorFeedback
from rto_msgs.srv import StartRunLogging, StopRunLogging

import yaml


@dataclass
class RunContext:
    experiment_id: str
    run_id: str
    run_index: int
    surface_type: str
    trajectory_id: int
    trajectory_name: str
    trajectory_label: str
    target_acceleration_mps2: float
    repeat_index: int
    record_bag: bool

    start_time_iso: str
    output_root: str
    run_output_dir: str

    imu_topic: str
    #joint_states_topic: str
    encoder_topic: str
    motor_feedback_topic: str

    time_base_topic: str
    time_alignment_method: str
    time_alignment_tolerance_ms: int

    pre_roll_s: float
    post_roll_s: float

    end_time_iso: str = ""
    duration_s: float = 0.0
    run_status: str = "running"

    imu_sample_count: int = 0
    #joint_states_sample_count: int = 0
    encoder_sample_count: int = 0
    motor_feedback_sample_count: int = 0
    csv_row_count: int = 0
    has_missing_data: bool = False

    csv_file: str = ""
    metadata_file: str = "run_metadata.yaml"
    notes: str = ""


class DataLoggerNode(Node):
    def __init__(self) -> None:
        super().__init__("robotino_data_logger")

        # -------------------------
        # Parameters
        # -------------------------
        self.declare_parameter("experiment_id", "robotino_surface_trajectory_v1")
        self.declare_parameter("imu_topic", "/imu/data")
        # self.declare_parameter("joint_states_topic", "/rto_core/joint_states")
        self.declare_parameter("encoder_topic", "/rto_core/encoder_readings")
        self.declare_parameter("motor_feedback_topic", "/rto_core/motor_feedback")
        self.declare_parameter("output_root", "/home/ld01/robotino_data")

        self.declare_parameter("time_base_topic", "imu")
        self.declare_parameter("time_alignment_method", "latest_not_after")
        self.declare_parameter("time_alignment_tolerance_ms", 120.0)

        self.declare_parameter("pre_roll_s", 2.0)
        self.declare_parameter("post_roll_s", 1.0)

        self.experiment_id = self.get_parameter("experiment_id").value
        self.imu_topic = self.get_parameter("imu_topic").value
        # self.joint_states_topic = self.get_parameter("joint_states_topic").value
        self.encoder_topic = self.get_parameter("encoder_topic").value
        self.motor_feedback_topic = self.get_parameter("motor_feedback_topic").value
        self.output_root = self.get_parameter("output_root").value

        self.time_base_topic = self.get_parameter("time_base_topic").value
        self.time_alignment_method = self.get_parameter("time_alignment_method").value
        self.time_alignment_tolerance_ms = int(
            self.get_parameter("time_alignment_tolerance_ms").value
        )

        # self.time_base_topic = (
        #     self.get_parameter("time_base_topic").get_parameter_value().string_value
        # )

        # self.time_alignment_method = (
        #     self.get_parameter("time_alignment_method").get_parameter_value().string_value
        # )

        # self.time_alignment_tolerance_ns = int(
        #     self.get_parameter("time_alignment_tolerance_ms").get_parameter_value().double_value
        #     * 1e6
        # )


        self.pre_roll_s = float(self.get_parameter("pre_roll_s").value)
        self.post_roll_s = float(self.get_parameter("post_roll_s").value)

        # -------------------------
        # Runtime state
        # -------------------------
        self._lock = threading.Lock()
        self._is_logging = False
        self._current_run: Optional[RunContext] = None

        self._imu_buffer: List[Dict[str, Any]] = []
        # self._joint_states_buffer: List[Dict[str, Any]] = []
        self._encoder_buffer: List[Dict[str, Any]] = []
        self._motor_feedback_buffer: List[Dict[str, Any]] = []

        self._run_start_ns: Optional[int] = None

        # -------------------------
        # Subscribers
        # -------------------------
        self.imu_sub = self.create_subscription(
            Imu,
            self.imu_topic,
            self._imu_callback,
            100,
        )

        self.encoder_sub = self.create_subscription(
            EncoderReadings,
            self.encoder_topic,
            self._encoder_callback,
            100,
        )

        self.motor_feedback_sub = self.create_subscription(
            MotorFeedback,
            self.motor_feedback_topic,
            self._motor_feedback_callback,
            100,
        )

        # self.joint_states_sub = self.create_subscription(
        #     JointState,
        #     self.joint_states_topic,
        #     self._joint_states_callback,
        #     100,
        # )


        # -------------------------
        # Services
        # -------------------------
        self.start_srv = self.create_service(
            StartRunLogging,
            "start_run_logging",
            self._handle_start_run_logging,
        )

        self.stop_srv = self.create_service(
            StopRunLogging,
            "stop_run_logging",
            self._handle_stop_run_logging,
        )

        self.get_logger().info("robotino_data_logger started.")
        self.get_logger().info(f"IMU topic: {self.imu_topic}")
        # self.get_logger().info(f"Joint states topic: {self.joint_states_topic}")
        self.get_logger().info(f"Encoder topic: {self.encoder_topic}")
        self.get_logger().info(f"Motor feedback topic: {self.motor_feedback_topic}")

    # =========================================================
    # Service callbacks
    # =========================================================
    def _handle_start_run_logging(
        self, request: StartRunLogging.Request, response: StartRunLogging.Response
    ) -> StartRunLogging.Response:
        with self._lock:
            if self._is_logging:
                response.success = False
                response.output_dir = ""
                response.message = "Logger is already recording a run."
                return response

            run_id = request.run_id.strip()
            if not run_id:
                response.success = False
                response.output_dir = ""
                response.message = "run_id cannot be empty."
                return response

            date_str = datetime.now().strftime("%Y-%m-%d")
            run_output_dir = Path(self.output_root) / date_str / run_id
            run_output_dir.mkdir(parents=True, exist_ok=True)

            now_iso = datetime.now().astimezone().isoformat(timespec="milliseconds")

            self._current_run = RunContext(
                experiment_id=self.experiment_id,
                run_id=run_id,
                run_index=int(getattr(request, "run_index", 0)),
                surface_type=request.surface_type,
                trajectory_id=request.trajectory_id,
                trajectory_name=request.trajectory_name,
                trajectory_label=request.trajectory_label,
                target_acceleration_mps2=float(request.target_acceleration_mps2),
                repeat_index=request.repeat_index,
                record_bag=bool(request.record_bag),
                start_time_iso=now_iso,
                output_root=str(Path(self.output_root).resolve()),
                run_output_dir=str(run_output_dir.resolve()),
                imu_topic=self.imu_topic,
                # joint_states_topic=self.joint_states_topic,
                encoder_topic=self.encoder_topic,
                motor_feedback_topic=self.motor_feedback_topic,
                time_base_topic=self.time_base_topic,
                time_alignment_method=self.time_alignment_method,
                time_alignment_tolerance_ms=self.time_alignment_tolerance_ms,
                pre_roll_s=self.pre_roll_s,
                post_roll_s=self.post_roll_s,
                csv_file=f"{run_id}.csv",
            )

            self._clear_buffers()
            self._is_logging = True
            self._run_start_ns = None

            self.get_logger().info(f"Start logging run: {run_id}")
            response.success = True
            response.output_dir = self._current_run.run_output_dir
            response.message = "Run logging started successfully."
            return response

    def _handle_stop_run_logging(
        self, request: StopRunLogging.Request, response: StopRunLogging.Response
    ) -> StopRunLogging.Response:
        with self._lock:
            if not self._is_logging or self._current_run is None:
                response.success = False
                response.csv_path = ""
                response.metadata_path = ""
                response.message = "Logger is not recording."
                return response

            self._is_logging = False
            run_ctx = deepcopy(self._current_run)

            imu_buffer = deepcopy(self._imu_buffer)
            # joint_states_buffer = deepcopy(self._joint_states_buffer)
            encoder_buffer = deepcopy(self._encoder_buffer)
            motor_feedback_buffer = deepcopy(self._motor_feedback_buffer)

        try:
            run_ctx.end_time_iso = datetime.now().astimezone().isoformat(
                timespec="milliseconds"
            )

            run_ctx.imu_sample_count = len(imu_buffer)
            # run_ctx.joint_states_sample_count = len(joint_states_buffer)
            run_ctx.encoder_sample_count = len(encoder_buffer)
            run_ctx.motor_feedback_sample_count = len(motor_feedback_buffer)

            if not imu_buffer:
                run_ctx.run_status = "failed"
                run_ctx.notes = "No IMU samples collected."
                metadata_path = self._write_metadata(run_ctx)
                response.success = False
                response.csv_path = ""
                response.metadata_path = str(metadata_path)
                response.message = "Stop completed, but no IMU samples were collected."
                self._current_run = None
                return response

            csv_rows, has_missing_data = self._build_aligned_rows(
                run_ctx=run_ctx,
                imu_buffer=imu_buffer,
                # joint_states_buffer=joint_states_buffer,
                encoder_buffer=encoder_buffer,
                motor_feedback_buffer=motor_feedback_buffer,
            )

            run_ctx.csv_row_count = len(csv_rows)
            run_ctx.has_missing_data = has_missing_data
            run_ctx.duration_s = self._compute_duration_s(imu_buffer)

            csv_path = self._write_csv(run_ctx, csv_rows)
            metadata_path = self._write_metadata(run_ctx)

            run_ctx.run_status = "completed"
            self._write_metadata(run_ctx)  # rewrite with final status

            response.success = True
            response.csv_path = str(csv_path)
            response.metadata_path = str(metadata_path)
            response.message = "Run logging stopped and files saved successfully."

            self.get_logger().info(
                f"Saved run {run_ctx.run_id}: "
                f"csv_rows={run_ctx.csv_row_count}, "
                f"imu={run_ctx.imu_sample_count}, "
                # f"joint_states={run_ctx.joint_states_sample_count}"
                f"encoder={run_ctx.encoder_sample_count}, "
                f"motor_feedback={run_ctx.motor_feedback_sample_count}"
            )

        except Exception as exc:
            self.get_logger().error(f"Failed to stop and save run: {exc}")
            response.success = False
            response.csv_path = ""
            response.metadata_path = ""
            response.message = f"Failed to save run: {exc}"
        finally:
            with self._lock:
                self._current_run = None
                self._clear_buffers()
                self._run_start_ns = None

        return response

    # =========================================================
    # Topic callbacks
    # =========================================================
    def _imu_callback(self, msg: Imu) -> None:
        with self._lock:
            if not self._is_logging:
                return

            stamp_ns = self._stamp_to_ns(msg.header.stamp)
            if self._run_start_ns is None:
                self._run_start_ns = stamp_ns

            item = {
                "timestamp_ns": stamp_ns,
                "imu_acc_x": float(msg.linear_acceleration.x),
                "imu_acc_y": float(msg.linear_acceleration.y),
                "imu_acc_z": float(msg.linear_acceleration.z),
                "imu_gyro_x": float(msg.angular_velocity.x),
                "imu_gyro_y": float(msg.angular_velocity.y),
                "imu_gyro_z": float(msg.angular_velocity.z),
            }
            self._imu_buffer.append(item)
    
    # def _joint_states_callback(self, msg: JointState) -> None:
    #     with self._lock:
    #         if not self._is_logging:
    #             return

    #         if len(msg.position) < 3 or len(msg.velocity) < 3:
    #             self.get_logger().warn("JointState position/velocity length < 3, skip this sample.")
    #             return

    #         stamp_ns = self._stamp_to_ns(msg.header.stamp)

    #         item = {
    #             "timestamp_ns": stamp_ns,

    #             # 来自编码器脉冲换算后的轮子角位置
    #             "encoder_pos_1": float(msg.position[0]),
    #             "encoder_pos_2": float(msg.position[1]),
    #             "encoder_pos_3": float(msg.position[2]),

    #             # 当前驱动发布的轮子角速度
    #             "motor_speed_1": float(msg.velocity[0]),
    #             "motor_speed_2": float(msg.velocity[1]),
    #             "motor_speed_3": float(msg.velocity[2]),
    #         }
    #         self._joint_states_buffer.append(item)


    def _encoder_callback(self, msg: EncoderReadings) -> None:
        with self._lock:
            if not self._is_logging:
                return

            if len(msg.encoder_rpm) != 3:
                self.get_logger().warn("EncoderReadings length is not 3, skip this sample.")
                return

            stamp_ns = self._stamp_to_ns(msg.stamp)

            item = {
                "timestamp_ns": stamp_ns,
                "encoder_rpm_1": int(msg.encoder_rpm[0]),
                "encoder_rpm_2": int(msg.encoder_rpm[1]),
                "encoder_rpm_3": int(msg.encoder_rpm[2]),
            }
            self._encoder_buffer.append(item)

    def _motor_feedback_callback(self, msg: MotorFeedback) -> None:
        with self._lock:
            if not self._is_logging:
                return

            stamp_ns = self._stamp_to_ns(msg.stamp)

            item = {
                "timestamp_ns": stamp_ns,
                "actual_rpm_1": float(msg.actual_rpm[0]),
                "actual_rpm_2": float(msg.actual_rpm[1]),
                "actual_rpm_3": float(msg.actual_rpm[2]),
                "motor_current_1": float(msg.current_a[0]),
                "motor_current_2": float(msg.current_a[1]),
                "motor_current_3": float(msg.current_a[2]),
            }
            self._motor_feedback_buffer.append(item)


    # =========================================================
    # Core processing
    # =========================================================
    def _build_aligned_rows(
        self,
        run_ctx: RunContext,
        imu_buffer: List[Dict[str, Any]],
        # joint_states_buffer: List[Dict[str, Any]],
        encoder_buffer: List[Dict[str, Any]],
        motor_feedback_buffer: List[Dict[str, Any]],
    ) -> Tuple[List[Dict[str, Any]], bool]:
        tolerance_ns = self.time_alignment_tolerance_ms * 1_000_000

        # joint_state_timestamps = [x["timestamp_ns"] for x in joint_states_buffer]

        encoder_timestamps = [x["timestamp_ns"] for x in encoder_buffer]
        motor_feedback_timestamps = [x["timestamp_ns"] for x in motor_feedback_buffer]

        if not imu_buffer:
            self.get_logger().warn("IMU buffer is empty, cannot build aligned rows.")
            return [], True

        first_imu_ns = imu_buffer[0]["timestamp_ns"]
        rows: List[Dict[str, Any]] = []
        has_missing = False

        for imu_item in imu_buffer:
            ts_ns = imu_item["timestamp_ns"]
            elapsed_time_s = (ts_ns - first_imu_ns) / 1e9

            # joint_state_item = self._find_nearest_by_ts(
            #     ts_ns, joint_state_timestamps, joint_states_buffer, tolerance_ns
            # )

            encoder_item = self._find_latest_not_after_by_ts(
                ts_ns, encoder_timestamps, encoder_buffer, tolerance_ns
            )
            motor_feedback_item = self._find_latest_not_after_by_ts(
                ts_ns, motor_feedback_timestamps, motor_feedback_buffer, tolerance_ns
            )

            row = {
                "run_id": run_ctx.run_id,
                "surface_type": run_ctx.surface_type,
                "trajectory_id": run_ctx.trajectory_id,
                "trajectory_name": run_ctx.trajectory_name,
                "trajectory_label": run_ctx.trajectory_label,
                "target_acceleration_mps2": run_ctx.target_acceleration_mps2,
                "repeat_index": run_ctx.repeat_index,
                "timestamp_ns": ts_ns,
                "elapsed_time_s": round(elapsed_time_s, 6),

                "imu_acc_x": imu_item["imu_acc_x"],
                "imu_acc_y": imu_item["imu_acc_y"],
                "imu_acc_z": imu_item["imu_acc_z"],
                "imu_gyro_x": imu_item["imu_gyro_x"],
                "imu_gyro_y": imu_item["imu_gyro_y"],
                "imu_gyro_z": imu_item["imu_gyro_z"],

                # "encoder_pos_1": None,
                # "encoder_pos_2": None,
                # "encoder_pos_3": None,

                # "motor_speed_1": None,
                # "motor_speed_2": None,
                # "motor_speed_3": None,

                "encoder_rpm_1": None,
                "encoder_rpm_2": None,
                "encoder_rpm_3": None,

                "actual_rpm_1": None,
                "actual_rpm_2": None,
                "actual_rpm_3": None,

                "motor_current_1": None,
                "motor_current_2": None,
                "motor_current_3": None,
            }

            # if joint_state_item is not None:
            #     row["encoder_pos_1"] = joint_state_item["encoder_pos_1"]
            #     row["encoder_pos_2"] = joint_state_item["encoder_pos_2"]
            #     row["encoder_pos_3"] = joint_state_item["encoder_pos_3"]

            #     row["motor_speed_1"] = joint_state_item["motor_speed_1"]
            #     row["motor_speed_2"] = joint_state_item["motor_speed_2"]
            #     row["motor_speed_3"] = joint_state_item["motor_speed_3"]
            # else:
            #     has_missing = True

            if encoder_item is not None:
                row["encoder_rpm_1"] = encoder_item["encoder_rpm_1"]
                row["encoder_rpm_2"] = encoder_item["encoder_rpm_2"]
                row["encoder_rpm_3"] = encoder_item["encoder_rpm_3"]
            else:
                has_missing = True

            if motor_feedback_item is not None:
                row["actual_rpm_1"] = motor_feedback_item["actual_rpm_1"]
                row["actual_rpm_2"] = motor_feedback_item["actual_rpm_2"]
                row["actual_rpm_3"] = motor_feedback_item["actual_rpm_3"]

                row["motor_current_1"] = motor_feedback_item["motor_current_1"]
                row["motor_current_2"] = motor_feedback_item["motor_current_2"]
                row["motor_current_3"] = motor_feedback_item["motor_current_3"]
            else:
                has_missing = True

            rows.append(row)
        
        trimmed_rows, drop_head, drop_tail = self._trim_incomplete_edges(rows)

        if drop_head > 0 or drop_tail > 0:
            self.get_logger().info(
                f"Trim incomplete edges: original_rows={len(rows)}, "
                f"trimmed_rows={len(trimmed_rows)}, "
                f"drop_head={drop_head}, drop_tail={drop_tail}"
            )

        if not trimmed_rows:
            self.get_logger().warn(
                "All aligned rows are incomplete after trimming."
            )
            return [], True

        return trimmed_rows, has_missing

    # def _find_nearest_by_ts(
    #     self,
    #     target_ts_ns: int,
    #     sorted_timestamps: List[int],
    #     items: List[Dict[str, Any]],
    #     tolerance_ns: int,
    # ) -> Optional[Dict[str, Any]]:
    #     if not sorted_timestamps:
    #         return None

    #     pos = bisect_left(sorted_timestamps, target_ts_ns)

    #     candidates = []
    #     if pos < len(sorted_timestamps):
    #         candidates.append(pos)
    #     if pos > 0:
    #         candidates.append(pos - 1)

    #     if not candidates:
    #         return None

    #     best_idx = min(
    #         candidates,
    #         key=lambda idx: abs(sorted_timestamps[idx] - target_ts_ns),
    #     )
    #     delta_ns = abs(sorted_timestamps[best_idx] - target_ts_ns)

    #     if delta_ns > tolerance_ns:
    #         return None

    #     return items[best_idx]

    def _find_latest_not_after_by_ts(
        self,
        target_ts_ns: int,
        sorted_timestamps: List[int],
        items: List[Dict[str, Any]],
        tolerance_ns: int,
    ) -> Optional[Dict[str, Any]]:
        """
        返回 timestamp <= target_ts_ns 的最近一条样本，
        且该样本与目标时刻的间隔不能超过 tolerance_ns。
        """
        if not sorted_timestamps:
            return None

        pos = bisect_left(sorted_timestamps, target_ts_ns)

        if pos < len(sorted_timestamps) and sorted_timestamps[pos] == target_ts_ns:
            best_idx = pos
        else:
            best_idx = pos - 1

        if best_idx < 0:
            return None

        delta_ns = target_ts_ns - sorted_timestamps[best_idx]
        if delta_ns > tolerance_ns:
            return None

        return items[best_idx]


    def _is_complete_aligned_row(self, row: Dict[str, Any]) -> bool:
        required_keys = [
            "encoder_rpm_1", "encoder_rpm_2", "encoder_rpm_3",
            "actual_rpm_1", "actual_rpm_2", "actual_rpm_3",
            "motor_current_1", "motor_current_2", "motor_current_3",
        ]

        for key in required_keys:
            value = row.get(key)
            if value is None or value == "":
                return False

        return True


    def _trim_incomplete_edges(
        self,
        rows: List[Dict[str, Any]],
    ) -> Tuple[List[Dict[str, Any]], int, int]:
        """
        裁掉首尾不完整行。
        返回: trimmed_rows, drop_head_count, drop_tail_count
        """
        if not rows:
            return [], 0, 0

        start_idx = 0
        while start_idx < len(rows) and not self._is_complete_aligned_row(rows[start_idx]):
            start_idx += 1

        end_idx = len(rows) - 1
        while end_idx >= start_idx and not self._is_complete_aligned_row(rows[end_idx]):
            end_idx -= 1

        if start_idx > end_idx:
            return [], len(rows), 0

        trimmed_rows = rows[start_idx:end_idx + 1]
        drop_head = start_idx
        drop_tail = len(rows) - 1 - end_idx

        return trimmed_rows, drop_head, drop_tail



    def _write_csv(
        self,
        run_ctx: RunContext,
        rows: List[Dict[str, Any]],
    ) -> Path:
        csv_path = Path(run_ctx.run_output_dir) / run_ctx.csv_file

        fieldnames = [
            "run_id",
            "surface_type",
            "trajectory_id",
            "trajectory_name",
            "trajectory_label",
            "target_acceleration_mps2",
            "repeat_index",
            "timestamp_ns",
            "elapsed_time_s",
            "imu_acc_x",
            "imu_acc_y",
            "imu_acc_z",
            "imu_gyro_x",
            "imu_gyro_y",
            "imu_gyro_z",
            "encoder_rpm_1",
            "encoder_rpm_2",
            "encoder_rpm_3",
            "actual_rpm_1",
            "actual_rpm_2",
            "actual_rpm_3",
            "motor_current_1",
            "motor_current_2",
            "motor_current_3",
        ]

        with csv_path.open("w", newline="", encoding="utf-8") as f:
            writer = csv.DictWriter(f, fieldnames=fieldnames)
            writer.writeheader()
            writer.writerows(rows)

        return csv_path

    def _write_metadata(self, run_ctx: RunContext) -> Path:
        metadata_path = Path(run_ctx.run_output_dir) / run_ctx.metadata_file

        data = asdict(run_ctx)
        with metadata_path.open("w", encoding="utf-8") as f:
            yaml.safe_dump(
                data,
                f,
                allow_unicode=True,
                sort_keys=False,
            )

        return metadata_path

    def _compute_duration_s(self, imu_buffer: List[Dict[str, Any]]) -> float:
        if len(imu_buffer) < 2:
            return 0.0
        start_ns = imu_buffer[0]["timestamp_ns"]
        end_ns = imu_buffer[-1]["timestamp_ns"]
        return round((end_ns - start_ns) / 1e9, 6)

    def _clear_buffers(self) -> None:
        self._imu_buffer.clear()
        # self._joint_states_buffer.clear()
        self._encoder_buffer.clear()
        self._motor_feedback_buffer.clear()

    @staticmethod
    def _stamp_to_ns(stamp_msg) -> int:
        return int(stamp_msg.sec) * 1_000_000_000 + int(stamp_msg.nanosec)


def main(args=None) -> None:
    rclpy.init(args=args)
    node = DataLoggerNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
