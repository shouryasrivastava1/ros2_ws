cmake_minimum_required(VERSION 3.8)
project(cource_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(std_msgs REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(example_interfaces REQUIRED)
find_package(rclcpp REQUIRED)

add_executable(PublisherTest src/publisher.cpp)
add_executable(ServiceTest src/service_server.cpp)
add_executable(SubscriberTest src/Subscriber.cpp)
add_executable(ClientTest src/service_client.cpp)
add_executable(graph src/meow.cpp)


ament_target_dependencies(graph
    rclcpp
    std_msgs
)
ament_target_dependencies(SubscriberTest
    rclcpp
    std_msgs
)


ament_target_dependencies(ServiceTest
    rclcpp
    std_msgs
    example_interfaces
)


ament_target_dependencies(PublisherTest
    rclcpp
    std_msgs
)

ament_target_dependencies(ClientTest
    rclcpp
    std_msgs
    example_interfaces
)
install(TARGETS PublisherTest SubscriberTest ServiceTest ClientTest graph
    DESTINATION lib/${PROJECT_NAME}
)


ament_package()
