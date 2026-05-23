cmake_minimum_required(VERSION 3.8)
project(test)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Enable automatic Qt handling
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# Find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(meow 
  src/TEST.cpp
  src/mainwindow.cpp
)

include_directories(
  include
  src
)

ament_target_dependencies(meow
  rclcpp
  std_msgs
)

target_link_libraries(meow Qt6::Widgets)

install(TARGETS meow
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY style/
DESTINATION lib/${PROJECT_NAME})

ament_package()
