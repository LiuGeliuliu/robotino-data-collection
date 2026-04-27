#!/usr/bin/env python3
# save as ~/robot_simulator.py
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import JointState
from nav_msgs.msg import Odometry
from geometry_msgs.msg import Twist
from tf2_ros import TransformBroadcaster
from geometry_msgs.msg import TransformStamped, Quaternion
import math
import tf_transformations

class RobotSimulator(Node):
    def __init__(self):
        super().__init__('robot_simulator')
        
        # 机器人参数
        self.wheel_radius = 0.0625  # 轮子半径
        self.base_radius = 0.175    # 机器人半径
        self.wheel_separation = 0.3  # 轮子间距
        
        # 状态
        self.x = 0.0
        self.y = 0.0
        self.yaw = 0.0
        self.wheel_angles = [0.0, 0.0, 0.0]
        
        # 发布者
        self.joint_pub = self.create_publisher(JointState, '/joint_states', 10)
        self.odom_pub = self.create_publisher(Odometry, '/odom', 10)
        self.tf_broadcaster = TransformBroadcaster(self)
        
        # 订阅者（接收速度命令）
        self.cmd_sub = self.create_subscription(
            Twist, '/cmd_vel', self.cmd_vel_callback, 10
        )
        
        # 定时器
        self.timer = self.create_timer(0.1, self.update)
        
        self.get_logger().info('机器人仿真器已启动')
    
    def cmd_vel_callback(self, msg):
        # 收到速度命令，计算轮子转速
        vx = msg.linear.x
        vy = msg.linear.y
        omega = msg.angular.z
        
        # 简化的三轮全向运动学（需要根据实际模型修改）
        wheel0_vel = (-0.5*vx - 0.866*vy + self.base_radius*omega) / self.wheel_radius
        wheel1_vel = (-0.5*vx + 0.866*vy + self.base_radius*omega) / self.wheel_radius
        wheel2_vel = (vx + self.base_radius*omega) / self.wheel_radius
        
        # 更新轮子角度
        dt = 0.1
        self.wheel_angles[0] += wheel0_vel * dt
        self.wheel_angles[1] += wheel1_vel * dt
        self.wheel_angles[2] += wheel2_vel * dt
        
        # 更新机器人位姿（简化）
        self.x += vx * math.cos(self.yaw) * dt
        self.y += vx * math.sin(self.yaw) * dt
        self.yaw += omega * dt
    
    def update(self):
        # 发布关节状态
        joint_msg = JointState()
        joint_msg.header.stamp = self.get_clock().now().to_msg()
        joint_msg.name = ['wheel0_joint', 'wheel1_joint', 'wheel2_joint']
        joint_msg.position = self.wheel_angles
        self.joint_pub.publish(joint_msg)
        
        # 发布里程计
        odom_msg = Odometry()
        odom_msg.header.stamp = joint_msg.header.stamp
        odom_msg.header.frame_id = 'odom'
        odom_msg.child_frame_id = 'base_link'
        
        odom_msg.pose.pose.position.x = self.x
        odom_msg.pose.pose.position.y = self.y
        
        q = tf_transformations.quaternion_from_euler(0, 0, self.yaw)
        odom_msg.pose.pose.orientation = Quaternion(x=q[0], y=q[1], z=q[2], w=q[3])
        
        self.odom_pub.publish(odom_msg)
        
        # 发布TF
        tf_msg = TransformStamped()
        tf_msg.header = odom_msg.header
        tf_msg.child_frame_id = 'base_link'
        tf_msg.transform.translation.x = self.x
        tf_msg.transform.translation.y = self.y
        tf_msg.transform.rotation = odom_msg.pose.pose.orientation
        self.tf_broadcaster.sendTransform(tf_msg)

def main():
    rclpy.init()
    node = RobotSimulator()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()