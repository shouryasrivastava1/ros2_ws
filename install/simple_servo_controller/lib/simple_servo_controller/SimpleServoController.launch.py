from launch_ros.actions import Node
from launch import LaunchDescription
from launch import Command
import os

def generate_launch_escription():
    robot_desccription_path = os.path.join(os.getenv("HOME"), "Documents", "ros2_ws", "src", "ros2_control_learn", "simple_servo_controller",
                                       "urdf", "test.urdf")
    robot_description = Command(["xacro, ", robot_desccription_path])

    robot_state_pub = Node(
        package="robot_state_publisher",
        executable="robot_state_publisher",
        name="robot_state_publisher",
        output="screen"
    )

    controller_manager = Node(
        package="controller_manager",
        executable="ros2_control_node",
        arguments=[{"--ros-args -p robot_description:=", robot_description}]
    )
    return LaunchDescription([
        robot_state_pub,
        controller_manager
    ])