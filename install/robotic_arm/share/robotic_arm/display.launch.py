from launch import LaunchDescription
from launch.substitutions import Command
from launch_ros.actions import Node
import os
from launch_ros.parameter_descriptions import ParameterValue

def generate_launch_description():
    package_path = os.path.join(
        os.getenv('HOME'), 'Documents', 'ros2_ws', 'src', 'robotic_arm_ros2', 'robotic_arm', 'urdf', 'robotic_arm.urdf'
    )

    config = os.path.join(
        os.getenv('HOME'), 'Documents', 'ros2_ws', 'src', 'robotic_arm_ros2', 'robotic_arm', 'config', 'robotic_arm_rviz.rviz'
    )

    robot_description_command = Command(['xacro ', package_path])

    robot_state_publisher_node = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        name='robot_state_publisher',
        output='screen',
        parameters=[{'robot_description': ParameterValue(robot_description_command, value_type=str)}]
    )

    rviz_node = Node(
        package='rviz2',
        executable='rviz2',
        name='rviz2',
        output='screen',
        arguments=['-d', config]
    )

    controller = Node(
        package="robotic_arm",
        executable="test_sim",
        name="test_sim",
        output="screen"
    )

    return LaunchDescription([
        robot_state_publisher_node,
        rviz_node,
        controller
    ])
