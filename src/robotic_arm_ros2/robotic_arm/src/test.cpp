#include <memory>
#include "robotic_arm/Control.hpp"

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<test_sim::test_bot>());
    rclcpp::shutdown();
    return 0;
}
