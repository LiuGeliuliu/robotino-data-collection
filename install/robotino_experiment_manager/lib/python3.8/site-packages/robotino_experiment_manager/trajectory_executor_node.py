#!/usr/bin/env python3
import json
import math
import os
from typing import Dict, List, Tuple, Optional

import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist
from std_msgs.msg import String
import yaml


def clamp(v: float, lo: float, hi: float) -> float:
    return max(lo, min(hi, v))


def lerp(a: float, b: float, t: float) -> float:
    return a + (b - a) * t


class TrajectoryExecutorNode(Node):
    def __init__(self):
        super().__init__('trajectory_executor_node')

        self.declare_parameter('trajectory_presets_file', '')
        self.declare_parameter('cmd_vel_topic', '/rto_core/cmd_vel')
        self.declare_parameter('command_topic', '/experiment/trajectory_command')
        self.declare_parameter('done_topic', '/experiment/trajectory_done')
        self.declare_parameter('control_rate_hz', 50.0)
        self.declare_parameter('default_speed_mps', 0.20)
        self.declare_parameter('default_radius_m', 0.30)
        self.declare_parameter('default_figure_eight_a_m', 0.35)
        self.declare_parameter('default_figure_eight_b_m', 0.20)
        self.declare_parameter('min_speed_scale', 0.35)
        self.declare_parameter('max_speed_scale', 1.0)
        self.declare_parameter('max_linear_speed_mps', 0.60)
        self.declare_parameter('max_angular_speed_rps', 1.50)

        self.trajectory_presets_file = self.get_parameter(
            'trajectory_presets_file').get_parameter_value().string_value
        self.cmd_vel_topic = self.get_parameter(
            'cmd_vel_topic').get_parameter_value().string_value
        self.command_topic = self.get_parameter(
            'command_topic').get_parameter_value().string_value
        self.done_topic = self.get_parameter(
            'done_topic').get_parameter_value().string_value
        self.control_rate_hz = self.get_parameter(
            'control_rate_hz').get_parameter_value().double_value
        self.default_speed_mps = self.get_parameter(
            'default_speed_mps').get_parameter_value().double_value
        self.default_radius_m = self.get_parameter(
            'default_radius_m').get_parameter_value().double_value
        self.default_fig8_a_m = self.get_parameter(
            'default_figure_eight_a_m').get_parameter_value().double_value
        self.default_fig8_b_m = self.get_parameter(
            'default_figure_eight_b_m').get_parameter_value().double_value
        self.min_speed_scale = self.get_parameter(
            'min_speed_scale').get_parameter_value().double_value
        self.max_speed_scale = self.get_parameter(
            'max_speed_scale').get_parameter_value().double_value
        self.max_linear_speed_mps = self.get_parameter(
            'max_linear_speed_mps').get_parameter_value().double_value
        self.max_angular_speed_rps = self.get_parameter(
            'max_angular_speed_rps').get_parameter_value().double_value

        self.cmd_pub = self.create_publisher(Twist, self.cmd_vel_topic, 10)
        self.done_pub = self.create_publisher(String, self.done_topic, 10)
        self.command_sub = self.create_subscription(
            String, self.command_topic, self.on_command, 10)

        self.timer = self.create_timer(1.0 / self.control_rate_hz, self.on_timer)

        self.presets = self.load_presets(self.trajectory_presets_file)

        self.active = False
        self.active_command = None
        self.active_traj = None
        self.start_time = None
        self.last_twist = Twist()

        self.get_logger().info(f'trajectory_presets_file: {self.trajectory_presets_file}')
        self.get_logger().info(f'loaded trajectories: {list(self.presets.keys())}')

    # def load_presets(self, path: str) -> Dict[str, dict]:
    #     if not path or not os.path.exists(path):
    #         self.get_logger().warn('trajectory_presets_file not found, presets empty')
    #         return {}

    #     with open(path, 'r', encoding='utf-8') as f:
    #         data = yaml.safe_load(f)

    #     presets = {}

    #     # 兼容两种格式：
    #     # 1) trajectories: [ {...}, {...} ]
    #     # 2) trajectory_key: {...}
    #     if isinstance(data, dict) and 'trajectories' in data:
    #         for item in data['trajectories']:
    #             key = item['trajectory_key']
    #             presets[key] = item
    #     elif isinstance(data, dict):
    #         for k, v in data.items():
    #             if isinstance(v, dict):
    #                 if 'trajectory_key' not in v:
    #                     v['trajectory_key'] = k
    #                 presets[v['trajectory_key']] = v
    #     else:
    #         self.get_logger().warn('unsupported trajectory yaml structure')

    #     return presets

    def load_presets(self, path: str) -> Dict[str, dict]:
        if not path or not os.path.exists(path):
            self.get_logger().warn('trajectory_presets_file not found, presets empty')
            return {}

        with open(path, 'r', encoding='utf-8') as f:
            data = yaml.safe_load(f)

        presets = {}

        if not isinstance(data, dict):
            self.get_logger().warn('unsupported trajectory yaml structure')
            return presets

        trajectories = data.get('trajectories', data)

        if isinstance(trajectories, list):
            for item in trajectories:
                if not isinstance(item, dict):
                    continue
                key = item.get('trajectory_key') or item.get('command_key') or item.get('trajectory_name')
                if not key:
                    continue
                item = dict(item)
                item.setdefault('trajectory_key', key)
                presets[key] = item

        elif isinstance(trajectories, dict):
            for k, v in trajectories.items():
                if not isinstance(v, dict):
                    continue
                item = dict(v)
                item.setdefault('trajectory_key', item.get('trajectory_key', k))
                presets[item['trajectory_key']] = item

        else:
            self.get_logger().warn('unsupported trajectory yaml structure')

        return presets


    def on_command(self, msg: String):
        try:
            cmd = json.loads(msg.data)
        except Exception as e:
            self.get_logger().error(f'failed to parse command json: {e}')
            return

        if self.active:
            self.get_logger().warn('executor busy, ignore new command')
            return

        trajectory_key = cmd.get('trajectory_key', '')
        if trajectory_key not in self.presets:
            self.get_logger().error(f'trajectory_key not found: {trajectory_key}')
            self.publish_done(cmd, status='failed', reason='trajectory_not_found')
            return

        traj = self.presets[trajectory_key]

        self.active = True
        self.active_command = cmd
        self.active_traj = traj
        self.start_time = self.get_clock().now()

        self.get_logger().info(
            f"start trajectory: key={trajectory_key}, "
            f"acc={cmd.get('target_acceleration_mps2', 0.0)}, "
            f"run_id={cmd.get('run_id', '')}"
        )

    def on_timer(self):
        if not self.active or self.active_traj is None or self.start_time is None:
            return

        now = self.get_clock().now()
        elapsed = (now - self.start_time).nanoseconds * 1e-9

        duration = float(self.active_traj.get('expected_duration_s', 5.0))
        if elapsed >= duration:
            self.publish_zero()
            self.publish_done(self.active_command, status='done')
            self.reset_state()
            return

        twist = self.compute_twist(self.active_traj, self.active_command, elapsed, duration)
        self.cmd_pub.publish(twist)
        self.last_twist = twist

    def compute_twist(self, traj: dict, cmd: dict, t: float, T: float) -> Twist:
        traj_type = traj.get('type', 'line')
        scale = self.acceleration_scale(cmd.get('target_acceleration_mps2', 0.0), t, T)

        if traj_type == 'line':
            return self.compute_line_twist(traj, t, T, scale)

        if traj_type == 'polyline':
            return self.compute_polyline_twist(traj, t, T, scale)

        if traj_type == 'circle':
            return self.compute_circle_twist(traj, t, T, scale)

        if traj_type == 'figure_eight':
            return self.compute_figure_eight_twist(traj, t, T, scale)

        self.get_logger().warn(f'unknown trajectory type: {traj_type}, publish zero')
        return Twist()

    def acceleration_scale(self, target_acc: float, t: float, T: float) -> float:
        """
        这里不做真实动力学控制，只区分三种实验工况：
        +1: 速度渐增
         0: 恒速
        -1: 速度渐减
        """
        if T <= 1e-6:
            return 1.0

        p = clamp(t / T, 0.0, 1.0)

        if target_acc > 0.5:
            return lerp(self.min_speed_scale, self.max_speed_scale, p)
        elif target_acc < -0.5:
            return lerp(self.max_speed_scale, self.min_speed_scale, p)
        else:
            return 1.0

    def compute_line_twist(self, traj: dict, t: float, T: float, scale: float) -> Twist:
        start = traj.get('start', [0.0, 0.0])
        end = traj.get('end', [1.0, 0.0])

        dx = float(end[0]) - float(start[0])
        dy = float(end[1]) - float(start[1])
        dist = math.hypot(dx, dy)

        if dist < 1e-6:
            return Twist()

        nominal_speed = traj.get('speed_mps', None)
        if nominal_speed is None:
            nominal_speed = dist / max(T, 1e-6)

        vx = (dx / dist) * nominal_speed * scale
        vy = (dy / dist) * nominal_speed * scale

        return self.make_twist(vx, vy, 0.0)

    def compute_polyline_twist(self, traj: dict, t: float, T: float, scale: float) -> Twist:
        points = []

        if 'start' in traj:
            points.append(traj['start'])

        for p in traj.get('waypoints', []):
            points.append(p)

        if 'end' in traj:
            points.append(traj['end'])

        if len(points) < 2:
            self.get_logger().warn('polyline requires at least 2 points')
            return Twist()

        seg_lengths = []
        total_len = 0.0
        for i in range(len(points) - 1):
            x0, y0 = points[i]
            x1, y1 = points[i + 1]
            seg_len = math.hypot(float(x1) - float(x0), float(y1) - float(y0))
            seg_lengths.append(seg_len)
            total_len += seg_len

        if total_len < 1e-6:
            return Twist()

        s = clamp(t / T, 0.0, 0.999999) * total_len

        accum = 0.0
        seg_idx = 0
        for i, seg_len in enumerate(seg_lengths):
            if s <= accum + seg_len:
                seg_idx = i
                break
            accum += seg_len

        x0, y0 = points[seg_idx]
        x1, y1 = points[seg_idx + 1]
        dx = float(x1) - float(x0)
        dy = float(y1) - float(y0)
        seg_len = max(seg_lengths[seg_idx], 1e-6)

        nominal_speed = traj.get('speed_mps', None)
        if nominal_speed is None:
            nominal_speed = total_len / max(T, 1e-6)

        vx = (dx / seg_len) * nominal_speed * scale
        vy = (dy / seg_len) * nominal_speed * scale

        return self.make_twist(vx, vy, 0.0)

    def compute_circle_twist(self, traj: dict, t: float, T: float, scale: float) -> Twist:
        radius = float(traj.get('radius', self.default_radius_m))
        loops = float(traj.get('loops', 1.0))

        omega = 2.0 * math.pi * loops / max(T, 1e-6)
        theta = omega * t

        # x = R cos(theta), y = R sin(theta)
        # vx = -R sin(theta) * dtheta
        # vy =  R cos(theta) * dtheta
        vx = -radius * math.sin(theta) * omega * scale
        vy =  radius * math.cos(theta) * omega * scale

        wz = float(traj.get('wz', 0.0))
        return self.make_twist(vx, vy, wz)

    def compute_figure_eight_twist(self, traj: dict, t: float, T: float, scale: float) -> Twist:
        a = float(traj.get('a', self.default_fig8_a_m))
        b = float(traj.get('b', self.default_fig8_b_m))
        loops = float(traj.get('loops', 1.0))

        omega = 2.0 * math.pi * loops / max(T, 1e-6)

        # 简单 Lissajous 8字:
        # x = a sin(wt)
        # y = b sin(2wt)
        vx = a * math.cos(omega * t) * omega * scale
        vy = 2.0 * b * math.cos(2.0 * omega * t) * omega * scale

        wz = float(traj.get('wz', 0.0))
        return self.make_twist(vx, vy, wz)

    def make_twist(self, vx: float, vy: float, wz: float) -> Twist:
        linear_norm = math.hypot(vx, vy)
        if linear_norm > self.max_linear_speed_mps and linear_norm > 1e-6:
            s = self.max_linear_speed_mps / linear_norm
            vx *= s
            vy *= s

        wz = clamp(wz, -self.max_angular_speed_rps, self.max_angular_speed_rps)

        msg = Twist()
        msg.linear.x = float(vx)
        msg.linear.y = float(vy)
        msg.linear.z = 0.0
        msg.angular.x = 0.0
        msg.angular.y = 0.0
        msg.angular.z = float(wz)
        return msg

    def publish_zero(self):
        self.cmd_pub.publish(Twist())

    def publish_done(self, cmd: dict, status: str, reason: Optional[str] = None):
        payload = {
            'run_id': cmd.get('run_id', ''),
            'trajectory_key': cmd.get('trajectory_key', ''),
            'surface_name': cmd.get('surface_name', ''),
            'repeat_index': cmd.get('repeat_index', 0),
            'target_acceleration_mps2': cmd.get('target_acceleration_mps2', 0.0),
            'status': status,
        }
        if reason is not None:
            payload['reason'] = reason

        msg = String()
        msg.data = json.dumps(payload, ensure_ascii=False)
        self.done_pub.publish(msg)

    def reset_state(self):
        self.active = False
        self.active_command = None
        self.active_traj = None
        self.start_time = None
        self.last_twist = Twist()


def main(args=None):
    rclpy.init(args=args)
    node = TrajectoryExecutorNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.publish_zero()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
