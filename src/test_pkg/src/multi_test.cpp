#include "rclcpp/rclcpp.hpp"

class multi : public rclcpp::Node
{
    public:
        multi() : Node("multiNOde")
        {
           timer1_ = this->create_wall_timer(
            std::chrono::milliseconds(100),
            std::bind(&multi::update1, this)); 
           timer2_ = this->create_wall_timer(
            std::chrono::milliseconds(100),
            std::bind(&multi::update2, this)); 
        }

    private:
        rclcpp::TimerBase::SharedPtr timer1_;
        rclcpp::TimerBase::SharedPtr timer2_;

        void update1()
        {
            RCLCPP_INFO(this->get_logger(), "logging from thread 1");
        }
        void update2()
        {
            RCLCPP_INFO(this->get_logger(), "logging from thread 2");
        }
};



int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::executors::MultiThreadedExecutor exec;
    exec.add_node(std::make_shared<multi>());
    exec.spin();
    rclcpp::shutdown();
}