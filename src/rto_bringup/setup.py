# import os
# from glob import glob
# from setuptools import setup

# package_name = 'rto_bringup'

# setup(
#     name=package_name,
#     version='0.0.0',
#     packages=[package_name],
#     data_files=[
#         ('share/ament_index/resource_index/packages',
#             ['resource/' + package_name]),
#         ('share/' + package_name, ['package.xml']),
#         # 正确包含launch文件
#         (os.path.join('share', package_name, 'launch'), 
#          glob('launch/*.py')),
#         # 正确包含rviz文件
#         (os.path.join('share', package_name, 'rviz'), 
#          glob('rviz/*.rviz')),
#         (os.path.join('share', package_name, 'scripts'), glob('scripts/*.py')),
#     ],
#     install_requires=['setuptools'],
#     zip_safe=True,
#     maintainer='rahul',
#     maintainer_email='karahul209@gmail.com',
#     description='Robotino bringup package',
#     license='Apache License 2.0',
#     tests_require=['pytest'],
#     entry_points={
#         'console_scripts': [
#             'robot_simulator = robotino_simulation.robot_simulator:main',
#         ],
#     },
# )

import os
from glob import glob
from setuptools import setup

package_name = 'rto_bringup'

setup(
    name=package_name,
    version='0.0.0',
    packages=[package_name],
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'),
         glob('launch/*.py')),
        (os.path.join('share', package_name, 'rviz'),
         glob('rviz/*.rviz')),
    ],
    scripts=['scripts/robot_simulator.py'],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='rahul',
    maintainer_email='karahul209@gmail.com',
    description='Robotino bringup package',
    license='Apache License 2.0',
    tests_require=['pytest'],
)
