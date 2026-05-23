#include <memory>
#include "robotic_arm_api/RoboticArmApi.hpp"

using namespace Robotic_arm;
using namespace std::chrono;

class Test_class : public rclcpp::Node
{
public:
    std::shared_ptr<RoboticArm> arm = std::make_shared<RoboticArm>();

    Test_class() : Node("Test_Node")
    {
        arm->init();
        RCLCPP_INFO(this->get_logger(), "MEWO");
        JointState test;
        arm->clearPositions();
        test.name = {"Base_joint", "Shoulder_joint", "elbow_joint", "wrist_1_joint"};
        test.position = {-2.662, -1.104, 2.632, 0.696};
        arm->validatePosition("idle", test);
        test.position = {-0.662, 0.254, 2.632, -1.375};
        rclcpp::sleep_for(seconds(5));
        arm->validatePosition("pick", test);
        arm->moveToPosition("pick");
        rclcpp::sleep_for(seconds(5));
        arm->moveToPosition("idle");
        RCLCPP_INFO(this->get_logger(), "moved To idle");
        rclcpp::sleep_for(seconds(2));
        test.position = {0, 0, 0, 0};
        arm->editValidatedPosition("idle", "Home");
        arm->editValidatedPosition("Home", test);
        rclcpp::sleep_for(seconds(2));
        arm->moveToPosition("Home");
        RCLCPP_INFO(this->get_logger(), "moved To home");
        rclcpp::sleep_for(seconds(2));



    }
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);

    // Cast Test_class to rclcpp::Node to spin it
    rclcpp::spin(std::make_shared<Test_class>());

    rclcpp::shutdown();
    return 0;
}
