#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"
#include <rclcpp/logging.hpp>
#include <rclcpp/node.hpp>
class Publisher : public rclcpp::Node
{
    public:
        Publisher() : Node("PublisherTest")
        {
            this->pub_ = this->create_publisher<std_msgs::msg::String>("/testtopic", 10);
            this->timer_ = this->create_wall_timer(std::chrono::milliseconds(100), std::bind(&Publisher::TimerCallback, this)); 
        }   

    private:
        rclcpp::Publisher<std_msgs::msg::String>::SharedPtr pub_;
        rclcpp::TimerBase::SharedPtr timer_;


        void TimerCallback()
        {
            auto msg = std_msgs::msg::String();

            msg.data = "Meow Meow";
            pub_->publish(msg);
            RCLCPP_INFO(this->get_logger(), "Published %s", msg.data.c_str());
        }
        
        
};


int main (int argc, char *argv[]) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<Publisher>());
    rclcpp::shutdown();
    return 0;
}

