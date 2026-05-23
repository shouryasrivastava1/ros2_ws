#ifndef test__test_HPP_
#define test__test_HPP_

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

using namespace std::chrono;

namespace test_eow
{
class meow : public rclcpp::Node
{
public:
    meow() : Node("meow")
    {
        pub = this->create_publisher<std_msgs::msg::String>("hehe", 10);
        t = this->create_wall_timer(
            std::chrono::seconds(1),
            std::bind(&meow::hehe, this));
    }

private:

    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr pub;
    rclcpp::TimerBase::SharedPtr t;

    void hehe()
    {
        RCLCPP_INFO(this->get_logger(), "MEOW :(");
    }


};
}  // namespace test_eow
#endif  // test__test_HPP_
