#ifndef robotic_arm_api__RoboticArmApi_HPP_
#define robotic_arm_api__RoboticArmApi_HPP_

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "robotic_arm_msgs/action/move_to_position.hpp"
#include "robotic_arm_msgs/action/move_to_named_position.hpp"
#include "robotic_arm_msgs/srv/clear_json_position_data.hpp"
#include <thread>
#include "robotic_arm_msgs/srv/validate_position.hpp"
#include "robotic_arm_msgs/srv/edit_validated_positions.hpp"


#define BASE 0
#define SHOULDER 1
#define ELBOW 2
#define WRIST_1 3

using namespace std;
using namespace sensor_msgs::msg;

using  std::placeholders::_1;
using  std::placeholders::_2;

namespace Robotic_arm
{
class RoboticArm : public rclcpp::Node
{
public:
    RoboticArm() : Node("Robotic_Arm_API")
    {
        RCLCPP_INFO(this->get_logger(), "API Intiated!");
    }

    void init()
    {
        executor_ = std::make_shared<rclcpp::executors::SingleThreadedExecutor>();
        executor_->add_node(shared_from_this());
        executor_thread = std::thread([this]()
        {
            RCLCPP_INFO(this->get_logger(), "Main Class Intiated!");
            executor_->spin();
        });

        MoveToPositionClient_ = rclcpp_action::create_client<robotic_arm_msgs::action::MoveToPosition>(
            this, "RoboticArm/MoveToPosition");
        RCLCPP_INFO(this->get_logger(), "Move To Position Client Created");

        ValidatePositionClient_ = this->create_client<robotic_arm_msgs::srv::ValidatePosition>("/RoboticArm/ValidatePosition");

        ClearValidatedPositionClient_ = this->create_client<robotic_arm_msgs::srv::ClearJsonPositionData>("/RoboticArm/ClearValidatedPositions");
        EditValidatedPositions_ = this->create_client<robotic_arm_msgs::srv::EditValidatedPositions>("/RoboticArm/EditValidatedPositions");

        MoveToNamedPositionClient_ = rclcpp_action::create_client<robotic_arm_msgs::action::MoveToNamedPosition>(
            this, "RoboticArm/MoveToNamedPosition");
    }

    void moveToPosition(JointState position);
    

    void moveToPosition(string name);
    

    void validatePosition(string position_name, JointState state);

    void clearPositions();

    void editValidatedPosition(string position_name, string new_name);
    void editValidatedPosition(string position_name, JointState new_state);
    

private:
    std::shared_ptr<rclcpp::executors::SingleThreadedExecutor> executor_;
    std::thread executor_thread;
    rclcpp_action::Client<robotic_arm_msgs::action::MoveToPosition>::SharedPtr MoveToPositionClient_;
    rclcpp_action::Client<robotic_arm_msgs::action::MoveToNamedPosition>::SharedPtr MoveToNamedPositionClient_;

    rclcpp::Client<robotic_arm_msgs::srv::ValidatePosition>::SharedPtr ValidatePositionClient_;
    rclcpp::Client<robotic_arm_msgs::srv::ClearJsonPositionData>::SharedPtr ClearValidatedPositionClient_;
    rclcpp::Client<robotic_arm_msgs::srv::EditValidatedPositions>::SharedPtr EditValidatedPositions_;

    using ValidatePosition_ServiceResponseFuture = rclcpp::Client<robotic_arm_msgs::srv::ValidatePosition>::SharedFuture;
    using ClearValidatedPosition_ServiceResponseFuture = rclcpp::Client<robotic_arm_msgs::srv::ClearJsonPositionData>::SharedFuture;
    using EditValidatedPosition_ServiceResponseFuture = rclcpp::Client<robotic_arm_msgs::srv::EditValidatedPositions>::SharedFuture;

    using MoveToPosition_ClientGoalHandle = rclcpp_action::ClientGoalHandle<robotic_arm_msgs::action::MoveToPosition>;
    using MoveToNamedPosition_ClientGoalHandle = rclcpp_action::ClientGoalHandle<robotic_arm_msgs::action::MoveToNamedPosition>;

    bool HasMovedToPosition = false;
    bool hasEditedPositions = false;
    bool hasValidatedPosition = false;
    bool hasClearedPositions = false;
    #define EDIT_STATE_NAME 0X1
    #define EDIT_STATE 0X2

    

    void PositionValidationCallback(ValidatePosition_ServiceResponseFuture future);
    void clearPositionsCallback(ClearValidatedPosition_ServiceResponseFuture future);
    void editPositionsCallback(EditValidatedPosition_ServiceResponseFuture future);

    void MoveToPosition_goal_response_callback(const MoveToPosition_ClientGoalHandle::SharedPtr & future);
        void MoveToPosition_feedback_callback(MoveToPosition_ClientGoalHandle::SharedPtr, 
        const std::shared_ptr<const robotic_arm_msgs::action::MoveToPosition::Feedback> feedback);
    void MoveToPosition_result_callback(const MoveToPosition_ClientGoalHandle::WrappedResult & result);

    void MoveToNamedPosition_goal_response_callback(const MoveToNamedPosition_ClientGoalHandle::SharedPtr & future);
    void MoveToNamedPosition_feedback_callback(
        MoveToNamedPosition_ClientGoalHandle::SharedPtr,
        const std::shared_ptr<const robotic_arm_msgs::action::MoveToNamedPosition::Feedback> feedback);
    void MoveToNamedPosition_result_callback(const MoveToNamedPosition_ClientGoalHandle::WrappedResult & result);

    

};
}  // namespace Robotic_arm
#endif  // robotic_arm_api__RoboticArmApi_HPP_
