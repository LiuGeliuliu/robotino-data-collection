from setuptools import setup

package_name = 'robotino_experiment_manager'

setup(
    name=package_name,
    version='0.0.0',
    packages=[package_name],
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        ('share/' + package_name + '/launch', ['launch/robotino_experiment_manager.launch.py']),
        ('share/' + package_name + '/config', ['config/trajectory_presets.yaml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='ld01',
    maintainer_email='ld01@tpu.ru',
    description='Experiment manager for Robotino data collection',
    license='TODO: License declaration',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'experiment_manager_node = robotino_experiment_manager.experiment_manager_node:main',
            'trajectory_executor_node = robotino_experiment_manager.trajectory_executor_node:main',
            'mock_logging_service_node = robotino_experiment_manager.mock_logging_service_node:main',
        ],
    },
)
