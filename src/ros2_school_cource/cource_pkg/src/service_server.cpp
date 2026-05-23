#include "rclcpp/rclcpp.hpp"
#include "rclcpp/logger.hpp"
#include "example_interfaces/srv/add_two_ints.hpp"

namespace Server_name
{
    class Server : public rclcpp::Node
    {
        public:
    
            Server() : Node("Service_Server")
            {
                this->server_ = this->create_service<example_interfaces::srv::AddTwoInts>("/AddTwoInts", std::bind(&Server::callback, this, std::placeholders::_1, std::placeholders::_2));
                RCLCPP_INFO(this->get_logger(), "Service ready");
            }

        private:
            rclcpp::Service<example_interfaces::srv::AddTwoInts>::SharedPtr server_;

            void callback(const example_interfaces::srv::AddTwoInts::Request::SharedPtr &req,
                    example_interfaces::srv::AddTwoInts::Response::SharedPtr resp)
            {
                resp->sum = req->a + req->b;
            }
    };
}


int main (int argc, char *argv[]) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<Server_name::Server>());
    rclcpp::shutdown();
    return 0;
}
