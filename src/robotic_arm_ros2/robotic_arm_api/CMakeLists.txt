cmake_minimum_required(VERSION 3.8)
project(robotic_arm_api)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(std_msgs REQUIRED)
find_package(OpenCV REQUIRED)
find_package(apriltag REQUIRED)
find_package(action_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(robotic_arm_msgs REQUIRED)

include_directories(
  include
  ${ament_index_include_dirs}
  ${rclcpp_INCLUDE_DIRS}
  ${std_msgs_INCLUDE_DIRS}
  ${sensor_msgs_INCLUDE_DIRS}  # Make sure sensor_msgs is included
  ${robotic_arm_msgs_INCLUDE_DIRS}
  ${geometry_msgs_INCLUDE_DIRS}
)

add_executable(test_node 
src/apriltagtest.cpp
src/MoveToNamedPosition.cpp
src/MoveToPosition.cpp
src/Services.cpp

)

target_link_libraries(test_node
  ${OpenCV_LIBS}
  apriltag
)

ament_target_dependencies(test_node
  rclcpp
  robotic_arm_msgs
  rclcpp_action
)

install(TARGETS test_node
  DESTINATION lib/${PROJECT_NAME}
)


ament_package()
