from launch import LaunchDescription
from launch_ros.actions import Node
from launch_ros.actions.set_parameter import SetParameter
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration

def generate_launch_description():
    return LaunchDescription([
        DeclareLaunchArgument("hostname",
                            #    default_value = "172.26.1.1",
                               default_value = "192.168.0.1",
                            #    default_value = "192.168.0.2",
                               description="Robotino IP Address"),
        Node(
            package='robotino_node',
            # namespace='rto3',
            executable='robotino_node',
            name='rto_core',
            parameters=[{'hostname': LaunchConfiguration("hostname")}],
            # remappings=[('/rto_joint_states', '/joint_states')]
        ),
    ])
