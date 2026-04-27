# from launch import LaunchDescription
# from launch_ros.actions import Node
# from ament_index_python.packages import get_package_share_directory
# import os


# def generate_launch_description():
#     pkg_share = get_package_share_directory('robotino_experiment_manager')
#     traj_file = os.path.join(pkg_share, 'config', 'trajectory_presets.yaml')
#     plan_file = os.path.join(pkg_share, 'config', 'experiment_plan.yaml')
#     surfaces_file = os.path.join(pkg_share, 'config', 'surfaces.yaml')

#     return LaunchDescription([
#         Node(
#             package='robotino_experiment_manager',
#             executable='trajectory_executor_node',
#             name='trajectory_executor_node',
#             output='screen',
#             parameters=[{
#                 'trajectory_presets_file': traj_file,
#                 'cmd_vel_topic': '/cmd_vel',
#                 'command_topic': '/experiment/trajectory_command',
#                 'done_topic': '/experiment/trajectory_done',
#                 'control_rate_hz': 50.0,
#             }]
#         ),
#         Node(
#             package='robotino_experiment_manager',
#             executable='experiment_manager_node',
#             name='experiment_manager_node',
#             output='screen',
#             parameters=[{
#                 'experiment_plan_file': plan_file,
#                 'surfaces_file': surfaces_file,
#                 'trajectory_presets_file': traj_file,
#             }]
#         ),
#     ])

# from launch import LaunchDescription
# from launch.actions import IncludeLaunchDescription
# from launch.launch_description_sources import PythonLaunchDescriptionSource
# from launch_ros.actions import Node
# from ament_index_python.packages import get_package_share_directory
# import os


# # def generate_launch_description():
# #     pkg_share = get_package_share_directory('robotino_experiment_manager')
# #     traj_file = os.path.join(pkg_share, 'config', 'trajectory_presets.yaml')
# #     plan_file = os.path.join(pkg_share, 'config', 'experiment_plan.yaml')
# #     surfaces_file = os.path.join(pkg_share, 'config', 'surfaces.yaml')

# def generate_launch_description():
#     exp_share = get_package_share_directory('robotino_experiment_manager')
#     logger_share = get_package_share_directory('robotino_data_logger')

#     traj_file = os.path.join(exp_share, 'config', 'trajectory_presets.yaml')
#     logger_launch = os.path.join(logger_share, 'launch', 'data_logger.launch.py')

#     return LaunchDescription([
#         Node(
#             package='robotino_experiment_manager',
#             executable='trajectory_executor_node',
#             name='trajectory_executor_node',
#             output='screen',
#             parameters=[{
#                 'trajectory_presets_file': traj_file,
#                 'cmd_vel_topic': '/cmd_vel',
#                 'command_topic': '/experiment/trajectory_command',
#                 'done_topic': '/experiment/trajectory_done',
#                 'control_rate_hz': 50.0,
#             }]
#         ),

#         # 离线测试时打开
#         # Node(
#         #     package='robotino_experiment_manager',
#         #     executable='mock_logging_service_node',
#         #     name='mock_logging_service_node',
#         #     output='screen',
#         # ),

#         Node(
#             package='robotino_experiment_manager',
#             executable='experiment_manager_node',
#             name='experiment_manager_node',
#             output='screen',
#             parameters=[{
#                 # 'auto_start': True,
#                 # 'use_logging_services': False,   # 先离线最小验证
#                 # 'use_logging_services': True,  # 想测 mock service 就改成 True
#                 'presets_file': traj_file, 
#                 'surface_name': '桌面',
#                 'trajectory_key': 'vertical_line',
#                 'target_acceleration_mps2': 1.0,
#                 'repeat_index': 0,

#                 'pre_roll_s': 1.0,
#                 'post_roll_s': 1.0,
#                 'run_index': 1,
#                 'record_bag': False,
#                 'auto_start': True,
#                 'startup_delay_s': 2.0,

#                 'trajectory_command_topic': '/experiment/trajectory_command',
#                 'trajectory_done_topic': '/experiment/trajectory_done',
#                 'start_logging_service': '/start_run_logging',
#                 'stop_logging_service': '/stop_run_logging',
#             }]
#         ),
#     ])




from launch import LaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node
from launch.actions import IncludeLaunchDescription, DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from ament_index_python.packages import get_package_share_directory
import os


def generate_launch_description():
    exp_share = get_package_share_directory('robotino_experiment_manager')
    logger_share = get_package_share_directory('robotino_data_logger')
    imu_share = get_package_share_directory('imu_ros2_device')
    bringup_share = get_package_share_directory('rto_bringup')

    imu_share = get_package_share_directory('imu_ros2_device')
    imu_launch = os.path.join(imu_share, 'launch', 'ybimu_display.launch.py')
    traj_file = os.path.join(exp_share, 'config', 'trajectory_presets.yaml')
    logger_launch = os.path.join(logger_share, 'launch', 'data_logger.launch.py')
    bringup_launch = os.path.join(bringup_share, 'launch', 'rto_bringup_launch.py')

    return LaunchDescription([
        DeclareLaunchArgument(
            'hostname',
            default_value='192.168.0.1',
            description='Robotino IP Address'
        ),

        IncludeLaunchDescription(
            PythonLaunchDescriptionSource(bringup_launch),
            launch_arguments={
                'hostname': LaunchConfiguration('hostname')
            }.items()
        ),

        IncludeLaunchDescription(
            PythonLaunchDescriptionSource(logger_launch)
        ),

        IncludeLaunchDescription(
            PythonLaunchDescriptionSource(imu_launch)
        ),

        Node(
            package='robotino_experiment_manager',
            executable='trajectory_executor_node',
            name='trajectory_executor_node',
            output='screen',
            parameters=[{
                'trajectory_presets_file': traj_file,
                'cmd_vel_topic': '/rto_core/cmd_vel',
                'command_topic': '/experiment/trajectory_command',
                'done_topic': '/experiment/trajectory_done',
                'control_rate_hz': 50.0,
            }]
        ),

        Node(
            package='robotino_experiment_manager',
            executable='experiment_manager_node',
            name='experiment_manager_node',
            output='screen',
            parameters=[{
                'presets_file': traj_file,
                'surface_name': 'white',
                'trajectory_key': 'vertical_line',
                'target_acceleration_mps2': 1.0,
                'repeat_index': 0,
                'run_index': 1,
                'record_bag': False,
                'auto_start': False,
                'startup_delay_s': 2.0,
            }]
        ),
    ])
