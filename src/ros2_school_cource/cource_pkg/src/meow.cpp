#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/float32.hpp"
#include <cmath>
namespace name
{
    class meow : public rclcpp::Node
    {
        public:
            meow() : Node("graphTest")
            {
                pub_ = this->create_publisher<std_msgs::msg::Float32>("/meow", 10);
                timer_ = this->create_wall_timer(
                    std::chrono::milliseconds(25),
                    std::bind(&meow::graph, this));     
            }
        private:
            rclcpp::Publisher<std_msgs::msg::Float32>::SharedPtr pub_;
            rclcpp::TimerBase::SharedPtr timer_;
            double i = 0;
            void graph()
            {
                auto msg = std_msgs::msg::Float32();
                for(float t = 0; t <=1; t+=0.01)
                {
                    msg.data = slerp(0, 150, t);
                    RCLCPP_INFO(this->get_logger(), "%2f", t);
                    i+=0.5;
                    pub_->publish(msg);
                    rclcpp::sleep_for(std::chrono::milliseconds(1));
                }
                rclcpp::sleep_for(std::chrono::seconds(10));
            }
            float lerp(float a, float b, float t)
            {
                return a + t *(b-a);
            }
            float slerp(float a, float b, float t)
            {
                float t1 = t * t * (3 - 2 * t);
                return lerp(a, b, t1);

            }
    };

}

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<name::meow>());
    rclcpp::shutdown();
}