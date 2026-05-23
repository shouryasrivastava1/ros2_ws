import launch
from launch.substitutions import Command, LaunchConfiguration
from launch.launch_description_sources import PythonLaunchDescriptionSource
import launch_ros
import os
import xacro

packageName = "demo_control"
xacroRelativePath = "model/model.xacro"
controll_relative_path = "config/Controllers.yaml"



ros2controllerRelatiePath = 'config/robot_controller.yaml'

def generate_launch_description():
    pkgPath = launch_ros.substitutions.FindPackageShare(package=packageName).find(packageName)

    xacroModelPath = os.path.join(pkgPath, xacroRelativePath)
    #rvizConfigPath = os.path.join(pkgPath, rvizRelativePath)
    Ros2ControllerPath = os.path.join(pkgPath, ros2controllerRelatiePath)

    controllerPath = os.path.join(pkgPath, controll_relative_path)
    
    robot_decs = xacro.process_file(xacroModelPath).toxml()

    robot_description = {"robot_description" : robot_decs}

    declared_arguments = []

    declared_arguments.append(launch.actions.DeclareLaunchArgument(name="gui", default_value='true', description="Start riviz2"))

    gui = LaunchConfiguration("gui")

    gazebo = launch.actions.IncludeLaunchDescription(PythonLaunchDescriptionSource([
        launch_ros.substitutions.FindPackageShare('ros_gz_sim'), "/launch/gz_sim.launch.py"]),
                                                     launch_arguments=[("gz_args", " -r -v 3 empty.sdf")],
                                                     condition=launch.conditions.IfCondition(gui))

    gazebo_headless = launch.actions.IncludeLaunchDescription(PythonLaunchDescriptionSource([
        launch_ros.substitutions.FindPackageShare('ros_gz_sim'), "/launch/gz_sim.launch.py"]),
                                                     launch_arguments=[("gz_args", ["--headless-rendering -s -r -v 3 empty.sdf"])],
                                                     condition=launch.conditions.UnlessCondition(gui))
    

    gazebo_bridge = launch_ros.actions.Node(
        package='ros_gz_bridge',
        executable="parameter_bridge",
        arguments=["/clock@rosgraph_msgs/msg/Clock[gz.msgs.Clock"],
        output="screen"
    )
    

    gz_spawn_entity = launch_ros.actions.Node(
        package='ros_gz_sim',
        executable="create",
        output="screen",
        arguments=[
            "-topic",
            "/robot_description",
            " --name",
            "robot_system_position",
            "--allow_renaming",
            "true"
        ]
    )

    robot_state_publisher = launch_ros.actions.Node(
        package="robot_state_publisher",
        executable="robot_state_publisher",
        output="both",
        parameters=[robot_description]
    )

    rviz_node = launch_ros.actions.Node(
        package='rviz2',
        executable='rviz2',
        name="rviz2",
        output="screen"
    )

    control_node = launch_ros.actions.Node(
        package='controller_manager',
        executable='ros2_control_node',
        parameters=[Ros2ControllerPath],
        output="both",
    )
    
    joint_state_broad_spawner = launch_ros.actions.Node(
        package="controller_manager",
        executable="spawner",
        arguments=["joint_state_broadcaster", "--param-file", Ros2ControllerPath]
    )
    robot_controlller_spawn = launch_ros.actions.Node(
        package="controller_manager",
        executable="spawner",
        arguments=["forward_position_controller", "--param-file", Ros2ControllerPath]
    )

    nodelist = [gazebo, gazebo_headless, gazebo_bridge, gz_spawn_entity, robot_state_publisher, rviz_node, control_node, joint_state_broad_spawner, robot_controlller_spawn]

    return launch.LaunchDescription(declared_arguments + nodelist)

                                                

    