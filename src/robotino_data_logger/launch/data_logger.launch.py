from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory

import os


def generate_launch_description():
    package_name = 'robotino_data_logger'
    default_params_file = os.path.join(
        get_package_share_directory(package_name),
        'config',
        'logger_params.yaml'
    )

    params_file = LaunchConfiguration('params_file')

    return LaunchDescription([
        DeclareLaunchArgument(
            'params_file',
            default_value=default_params_file,
            description='Full path to the YAML parameter file'
        ),

        Node(
            package=package_name,
            executable='data_logger_node',
            name='robotino_data_logger',
            output='screen',
            parameters=[params_file],
        ),
    ])
