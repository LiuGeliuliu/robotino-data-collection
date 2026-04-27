import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource

def generate_launch_description():
    # 获取包路径
    robotino_desc_dir = get_package_share_directory('robotino_description')
    rto_bringup_dir = get_package_share_directory('rto_bringup')
    
    # 启动URDF可视化
    display_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(robotino_desc_dir, 'launch', 'display_urdf.launch.py')
        ),
        launch_arguments={'model': 'robotino4'}.items()
    )
    
    # 启动仿真器节点
    simulator_node = Node(
        package='rto_bringup',
        executable='robot_simulator.py',
        name='robot_simulator',
        output='screen'
    )
    
    # 启动键盘控制
    keyboard_node = Node(
        package='teleop_twist_keyboard',
        executable='teleop_twist_keyboard',
        name='teleop_keyboard',
        output='screen',
        prefix='xterm -e'  # 在新终端中运行
    )
    
    return LaunchDescription([
        display_launch,
        simulator_node,
        keyboard_node
    ])