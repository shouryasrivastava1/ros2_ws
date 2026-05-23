#include "rclcpp/rclcpp.hpp"
#include "urdf/model.h"
#include "std_msgs/msg/string.hpp"

class parser : public rclcpp::Node
{
    public:
        parser() : Node("Meowparser")
        {

            auto qos = rclcpp::QoS(rclcpp::KeepLast(1)).transient_local().reliable();

            using std::placeholders::_1;
            sub_ = this->create_subscription<std_msgs::msg::String>(
                "/robot_description", qos, std::bind(&parser::callback, this, _1));



        }
    std::string Urdf;
    urdf::Model robot;
    rclcpp::Subscription<std_msgs::msg::String>::SharedPtr sub_;

    void callback(const std_msgs::msg::String::SharedPtr msg){
        Urdf = msg->data;
        RCLCPP_INFO(this->get_logger(), "got the urdf gng!!!!!!!!!!!!!!") ;
        RCLCPP_INFO(this->get_logger(), "%s", Urdf) ;
        if(!Urdf.empty() && robot.initString(Urdf))         {

            auto root = robot.getRoot();
            RCLCPP_INFO(this->get_logger(), "number of joints: %i",root->child_links.size()) ;
            RCLCPP_INFO(this->get_logger(), "parent joitn name: %s",root->child_links[0]->parent_joint->name.c_str());
            auto child = root->child_links[0];
            for(int i = 0; i < 3; i++)
            {

                RCLCPP_INFO(this->get_logger(), "joint num: %i",i);
                RCLCPP_INFO(this->get_logger(), "Joint Name: %s",child->parent_joint->name.c_str());
                RCLCPP_INFO(this->get_logger(), "min: %f",child->parent_joint->limits->lower);
                RCLCPP_INFO(this->get_logger(), "max: %f",child->parent_joint->limits->upper);
                if(i != 2) child = child->child_links[0];

            }

        }
        else RCLCPP_INFO(this->get_logger(), "problem gng:( MEOW") ;
        rclcpp::shutdown();
  
    }

};


int main(int argc, char const *argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<parser>());
    rclcpp::shutdown();
    return 0;
}

