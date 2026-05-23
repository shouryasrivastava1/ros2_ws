cmake_minimum_required(VERSION 3.8)
project(test_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(OpenCV REQUIRED)
find_package(apriltag REQUIRED)
find_package(std_msgs REQUIRED)
find_package(robotic_arm_api REQUIRED)
find_package(urdf REQUIRED)
find_package(cv_bridge REQUIRED)
find_package(image_transport REQUIRED)

add_executable(at src/apriltagtest.cpp)
add_executable(pub src/pub.cpp)
add_executable(turdf src/urdf_test.cpp)
add_executable(mt src/multi_test.cpp)

ament_target_dependencies(at
  rclcpp
  std_msgs
  cv_bridge
  image_transport
)
ament_target_dependencies(mt
  rclcpp
  std_msgs
  robotic_arm_api
)

target_link_libraries(at
  ${OpenCV_LIBS}
  apriltag
)

ament_target_dependencies(pub
  rclcpp
  
)

ament_target_dependencies(turdf
  rclcpp
  std_msgs
  urdf
)
include_directories(
  include
  ${ament_index_include_dirs}
  ${rclcpp_INCLUDE_DIRS}
  ${std_msgs_INCLUDE_DIRS}
)

install(TARGETS 
  pub
  turdf
  mt
  at
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY urdf
  DESTINATION share/${PROJECT_NAME}
)


ament_package()
