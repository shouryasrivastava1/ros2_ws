#ifndef test_pkg__test_HPP_
#define test_pkg__test_HPP_

#include "rclcpp/rclcpp.hpp"

namespace test_namespace
{
class test : public rclcpp::Node
{
public:
    test() : Node("test_node")
    {
        timer_ = this->create_wall_timer(
            std::chrono::seconds(1),
            std::bind(&test::callback, this));
        timer1_ = this->create_wall_timer(
            std::chrono::milliseconds(10),
            std::bind(&test::callback_new, this));
    }

    void callback();
    void callback_new();

private:
    rclcpp::TimerBase::SharedPtr timer_;
    rclcpp::TimerBase::SharedPtr timer1_;

};
}  // namespace test_namespace
#endif  // test_pkg__test_HPP_


