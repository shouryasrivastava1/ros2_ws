#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"
#include <rclcpp/logging.hpp>
#include <rclcpp/node.hpp>

namespace Sub{
class Subscriber : public rclcpp::Node
{
    public:
        Subscriber() : Node("SubscriberTest")
        {

            this->Sub_ = this->create_subscription<std_msgs::msg::String>("testtopic", 10, std::bind(&Subscriber::Callback, this, std::placeholders::_1));
            

        }
    private:
        rclcpp::Subscription<std_msgs::msg::String>::SharedPtr Sub_;


        void Callback(const std_msgs::msg::String::SharedPtr msg)
        {
            RCLCPP_INFO(this->get_logger(), "Recived %s", msg->data.c_str());
        }
        


};
}


int main (int argc, char *argv[]) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<Sub::Subscriber>());
    rclcpp::shutdown();    
    return 0;
}
