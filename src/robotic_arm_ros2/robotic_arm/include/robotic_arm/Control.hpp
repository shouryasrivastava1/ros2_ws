#ifndef ROBOTIC_ARM__Control_HPP_
#define ROBOTIC_ARM__Control_HPP_

#include "rclcpp/rclcpp.hpp"
#include "robotic_arm_msgs/action/move_to_position.hpp"
#include "robotic_arm_msgs/action/move_to_named_position.hpp"
#include "robotic_arm_msgs/srv/validate_position.hpp"
#include "robotic_arm_msgs/srv/clear_json_position_data.hpp"
#include "robotic_arm_msgs/srv/edit_validated_positions.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "json.hpp"
#include "ament_index_cpp/get_package_share_directory.hpp"
#include <vector>
#include <fstream>

using json = nlohmann::json;

using namespace sensor_msgs::msg;
using namespace std;

using  std::placeholders::_1;
using  std::placeholders::_2;

#define BASE 0
#define SHOULDER 1
#define ELBOW 2
#define WRIST_1 3

namespace test_sim
{
class test_bot : public rclcpp::Node
{
    std::vector<JointState> States;  // Stores all states
    JointState Current_state;  // Current state of the robot
    JointState HomePosition;  // Current state of the robot
    string ValidatedPositions_file = ament_index_cpp::get_package_share_directory("robotic_arm") + "/Positions.json";

public:
    test_bot() : Node("Robotic_arm_sim_tester")
    {
        rclcpp::sleep_for(std::chrono::seconds(3));
        setup();

        sim_pub_ = this->create_publisher<JointState>("/joint_states", 10);

        validate_position_service_ = this->create_service<robotic_arm_msgs::srv::ValidatePosition>(
            "RoboticArm/ValidatePosition", std::bind(&test_bot::validate_position_callback, this, _1, _2));

        clear_json_position_service_ = this->create_service<robotic_arm_msgs::srv::ClearJsonPositionData>(
            "/RoboticArm/ClearValidatedPositions", std::bind(&test_bot::ClearValidatedPositions, this, _1, _2));

        edit_json_positions_ = this->create_service<robotic_arm_msgs::srv::EditValidatedPositions>(
            "/RoboticArm/EditValidatedPositions", std::bind(&test_bot::editValidatedPositions, this, _1, _2));

        // Check the size of States vector
        if (States.empty()) {
            RCLCPP_ERROR(this->get_logger(), "States vector is empty!");
            return;
        }

        Current_state.header.stamp = rclcpp::Clock().now();
        Current_state.position = States[0].position;

        // Publish the initial state
        sim_pub_->publish(Current_state);


        MoveToPosition_action_ = rclcpp_action::create_server<robotic_arm_msgs::action::MoveToPosition>(
            this,
            "RoboticArm/MoveToPosition",
            std::bind(&test_bot::MoveToPosition_goal_callback, this,  _1, _2),
            std::bind(&test_bot::MoveToPosition_cancel_callback, this, _1),
            std::bind(&test_bot::MoveToPosition_accepted_callback, this, _1));
        MoveToNamedPosition_action_ = rclcpp_action::create_server<robotic_arm_msgs::action::MoveToNamedPosition>(
            this,
            "RoboticArm/MoveToNamedPosition",
            std::bind(&test_bot::MoveToNamedPosition_goal_callback, this, _1, _2),
            std::bind(&test_bot::MoveToNamedPosition_cancel_callback, this, _1),
            std::bind(&test_bot::MoveToNamedPosition_accepted_callback, this, _1));
    }

private:
    rclcpp::Publisher<JointState>::SharedPtr sim_pub_;

    rclcpp_action::Server<robotic_arm_msgs::action::MoveToPosition>::SharedPtr MoveToPosition_action_;
    rclcpp_action::Server<robotic_arm_msgs::action::MoveToNamedPosition>::SharedPtr MoveToNamedPosition_action_;

    rclcpp::Service<robotic_arm_msgs::srv::ValidatePosition>::SharedPtr validate_position_service_;
    rclcpp::Service<robotic_arm_msgs::srv::ClearJsonPositionData>::SharedPtr clear_json_position_service_;
    rclcpp::Service<robotic_arm_msgs::srv::EditValidatedPositions>::SharedPtr edit_json_positions_;

    using MoveToPosition_ServerGoalHandle = rclcpp_action::ServerGoalHandle<robotic_arm_msgs::action::MoveToPosition>;
    using MoveToNamedPosition_ServerGoalHandle = rclcpp_action::ServerGoalHandle<robotic_arm_msgs::action::MoveToNamedPosition>;

    #define EDIT_STATE_NAME 0X1
    #define EDIT_STATE 0X2

    void setup()
    {
        // Resize the state vector and initialize positions
        Current_state.name = {"Base_joint", "Shoulder_joint", "elbow_joint", "wrist_1_joint"};
        HomePosition.name = {"Base_joint", "Shoulder_joint", "elbow_joint", "wrist_1_joint"};
        HomePosition.position = {0.0, 0.0, 0.0, 0.0};

        // Resize the States vector and initialize the joint positions for each state
        States.resize(5);
        States[0].position = {0.0, 0.0, 0.0, 0.0};  // Initial position (home position)
        States[1].position = {-0.119, 0.391, 1.919, -0.730};
        States[2].position = {-0.662, -1.104, 2.632, 0.696};
        States[3].position = {-0.662, 0.254, 2.632, -1.375};
        States[4].position = {1.206, -0.459, 1.580, 0.696};

        // Debug: Ensure that the States vector has been populated correctly
        std::cout << "States setup:" << std::endl;
        for (size_t i = 0; i < States.size(); ++i) {
            std::cout << "State " << i << ": ";
            for (auto p : States[i].position) std::cout << p << " ";
            std::cout << std::endl;
        }
    }

    void ClearValidatedPositions(
        const std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData::Request> request,
        std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData::Response> response);

    void validate_position_callback(
        const std::shared_ptr<robotic_arm_msgs::srv::ValidatePosition::Request> request,
        std::shared_ptr<robotic_arm_msgs::srv::ValidatePosition::Response> response);

    JointState lerp(JointState start, JointState end, double t);
    

    

    
    rclcpp_action::GoalResponse MoveToPosition_goal_callback(
        const rclcpp_action::GoalUUID & uuid,
        std::shared_ptr<const robotic_arm_msgs::action::MoveToPosition::Goal> goal);
    
    rclcpp_action::CancelResponse MoveToPosition_cancel_callback(const std::shared_ptr<MoveToPosition_ServerGoalHandle> goal_handle);
    
    
    void MoveToPosition_accepted_callback(const std::shared_ptr<MoveToPosition_ServerGoalHandle> goal_handle);
    
    
    void MoveToPosition_execute(const std::shared_ptr<MoveToPosition_ServerGoalHandle> goal_handle);
    

    JointState getNamedPosition(string name);
    

    
    rclcpp_action::GoalResponse MoveToNamedPosition_goal_callback(
        const rclcpp_action::GoalUUID & uuid,
        std::shared_ptr<const robotic_arm_msgs::action::MoveToNamedPosition::Goal> goal);
    
    rclcpp_action::CancelResponse MoveToNamedPosition_cancel_callback(const std::shared_ptr<MoveToNamedPosition_ServerGoalHandle> goal_handle);
    
    
    void MoveToNamedPosition_accepted_callback(const std::shared_ptr<MoveToNamedPosition_ServerGoalHandle> goal_handle);
    
    
    void MoveToNamedPosition_execute(const std::shared_ptr<MoveToNamedPosition_ServerGoalHandle> goal_handle);
    
    void editValidatedPositions(
        const shared_ptr<robotic_arm_msgs::srv::EditValidatedPositions::Request> request,
        shared_ptr<robotic_arm_msgs::srv::EditValidatedPositions::Response> response);
};

}  // namespace test_sim

#endif  // ROBOTIC_ARM__Control_HPP_
