#include "rclcpp/rclcpp.hpp"
#include "example_interfaces/srv/add_two_ints.hpp"
#include <memory>
#include <rclcpp/client.hpp>
#include <rclcpp/executors.hpp>
#include <rclcpp/logging.hpp>
#include <rclcpp/node.hpp>

namespace Service_client
{
    class Client : public rclcpp::Node
    {

        public:
           Client() : Node("ClientTest") 
            {

                this->client_ = this->create_client<example_interfaces::srv::AddTwoInts>("/AddTwoInts");
                RCLCPP_INFO(this->get_logger(), "Client ready");

                auto req = std::make_shared<example_interfaces::srv::AddTwoInts::Request>();
                req->a = 5;
                req->b = 12;
                RCLCPP_INFO(this->get_logger(), "sending request");
                auto result = client_->async_send_request(req);
                if(rclcpp::spin_until_future_complete(this->get_node_base_interface(), result) == rclcpp::FutureReturnCode::SUCCESS)
                {
                    RCLCPP_INFO(this->get_logger(), "Resu;t : %ld", result.get()->sum);
                }
                else {
                    RCLCPP_INFO(this->get_logger(), "Probelm :(");
                }
            }

        private:
            rclcpp::Client<example_interfaces::srv::AddTwoInts>::SharedPtr client_;


    };
}

int main (int argc, char *argv[]) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<Service_client::Client>());
    rclcpp::shutdown();
    return 0;
}
