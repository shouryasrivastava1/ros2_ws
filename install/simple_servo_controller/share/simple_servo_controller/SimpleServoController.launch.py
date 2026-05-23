from launch_ros.actions import Node
from launch import LaunchDescription
from launch.substitutions import Command
from launch_ros.parameter_descriptions import ParameterValue
import os

def generate_launch_description():
    robot_desccription_path = os.path.join(os.getenv("HOME"), "Documents", "ros2_ws", "src", "ros2_control_learn", "simple_servo_controller",
                                       "urdf", "test.urdf")
    config_path = os.path.join(os.getenv("HOME"), "Documents", "ros2_ws", "src", "ros2_control_learn", "simple_servo_controller",
                                       "config", "meow.yaml")
    robot_description = Command(["xacro ", robot_desccription_path])
    robot_state_pub = Node(
        package="robot_state_publisher",
        executable="robot_state_publisher",
        name="robot_state_publisher",
        parameters=[{
            "robot_description": ParameterValue(robot_description, value_type=str)
        }],
        output="screen"
    )

    controller_manager = Node(
        package="controller_manager",
        executable="ros2_control_node",
        arguments=[{"--ros-args -p robot_description:=", robot_description}]
    )

    simple_servo_controller = Node(
        package="controller_manager",
        executable="spawner",
        arguments=["simple_servo_controller","--param-file", config_path],
        output="screen"
    )

    return LaunchDescription([
        robot_state_pub,
        controller_manager,
        simple_servo_controller
    ])