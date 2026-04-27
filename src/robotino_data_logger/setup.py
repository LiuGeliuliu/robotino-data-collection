from setuptools import find_packages, setup
from glob import glob
import os

package_name = 'robotino_data_logger'

setup(
    name=package_name,
    version='0.0.1',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
         ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'), glob('launch/*.py')),
        (os.path.join('share', package_name, 'config'), glob('config/*.yaml')),
    ],
    install_requires=['setuptools', 'PyYAML'],
    zip_safe=True,
    maintainer='ld01',
    maintainer_email='ld01@todo.todo',
    description='Robotino experiment data logger for IMU, encoder speed, motor speed and motor current.',
    license='TODO: License declaration',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'data_logger_node = robotino_data_logger.data_logger_node:main',
        ],
    },
)
