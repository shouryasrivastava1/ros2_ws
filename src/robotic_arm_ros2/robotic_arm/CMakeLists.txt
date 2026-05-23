cmake_minimum_required(VERSION 3.8)
project(robotic_arm)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(robotic_arm_msgs REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(ament_index_cpp REQUIRED)


include_directories(
  include
  ${ament_index_include_dirs}
  ${rclcpp_INCLUDE_DIRS}
  ${std_msgs_INCLUDE_DIRS}
  ${sensor_msgs_INCLUDE_DIRS}  # Make sure sensor_msgs is included
  ${robotic_arm_msgs_INCLUDE_DIRS}
)


add_executable(test_sim 
src/test.cpp 
src/Maths.cpp 
src/MoveToNamedPosition.cpp 
src/MoveToPosition.cpp 
src/Services_Json.cpp

)

ament_target_dependencies(test_sim
  rclcpp
  std_msgs
  sensor_msgs
  rclcpp_action
  robotic_arm_msgs
  ament_index_cpp
)

install(TARGETS
  test_sim
  DESTINATION lib/${PROJECT_NAME}  # Executable installation path
)

install(DIRECTORY launch/ meshes/ config/
  DESTINATION share/${PROJECT_NAME}/
)

ament_package()
