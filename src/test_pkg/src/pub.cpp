#include "test_pkg/test.hpp"


void test_namespace::test::callback()
{
    RCLCPP_INFO(this->get_logger(), "event");
}
void test_namespace::test::callback_new()
{
    RCLCPP_INFO(this->get_logger(), "event 2");
}


int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<test_namespace::test>());
    rclcpp::shutdown();
    return 0;
}
