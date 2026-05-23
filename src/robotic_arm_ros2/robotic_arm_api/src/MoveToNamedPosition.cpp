#include "robotic_arm_api/RoboticArmApi.hpp"
using namespace Robotic_arm;

void RoboticArm::moveToPosition(string name)
    {

        while (!MoveToNamedPositionClient_->wait_for_action_server(std::chrono::seconds(1))) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "Interruped while waiting for the action server.");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "Action server not available, waiting again...");
        }
        using std::placeholders::_1;
        using std::placeholders::_2;
        auto goal = robotic_arm_msgs::action::MoveToNamedPosition::Goal();
        goal.goal_pose = name;
        auto send_goal_options =
            rclcpp_action::Client<robotic_arm_msgs::action::MoveToNamedPosition>::SendGoalOptions();
        send_goal_options.goal_response_callback =
            std::bind(&RoboticArm::MoveToNamedPosition_goal_response_callback, this, _1);
        send_goal_options.feedback_callback =
            std::bind(&RoboticArm::MoveToNamedPosition_feedback_callback, this, _1, _2);
        send_goal_options.result_callback =
            std::bind(&RoboticArm::MoveToNamedPosition_result_callback, this, _1);
        RCLCPP_INFO(this->get_logger(), "Sending goal");
        MoveToNamedPositionClient_->async_send_goal(goal, send_goal_options);

        HasMovedToPosition = false;
        while(!HasMovedToPosition);
    }

void RoboticArm::MoveToNamedPosition_goal_response_callback(const MoveToNamedPosition_ClientGoalHandle::SharedPtr & future)
    {
        auto goal_handle = future.get();
        if (!goal_handle) {
            RCLCPP_ERROR(this->get_logger(), "Goal rejected by server");
        } else {
            RCLCPP_INFO(this->get_logger(), "Goal accepted by server, waiting for result");
        }
    }
    
void RoboticArm::MoveToNamedPosition_feedback_callback(
        MoveToNamedPosition_ClientGoalHandle::SharedPtr,
        const std::shared_ptr<const robotic_arm_msgs::action::MoveToNamedPosition::Feedback> feedback)
    {
        RCLCPP_INFO(this->get_logger(), "Received feedback");
    }
    
void RoboticArm::MoveToNamedPosition_result_callback(const MoveToNamedPosition_ClientGoalHandle::WrappedResult & result)
    {
        switch (result.code) {
            case rclcpp_action::ResultCode::SUCCEEDED:
                RCLCPP_INFO(this->get_logger(), "succesfully executed Movement");
                HasMovedToPosition = true;
                break;
            case rclcpp_action::ResultCode::ABORTED:
                RCLCPP_ERROR(this->get_logger(), "Goal was aborted");
                return;
            case rclcpp_action::ResultCode::CANCELED:
                RCLCPP_ERROR(this->get_logger(), "Goal was canceled");
                return;
            default:
                RCLCPP_ERROR(this->get_logger(), "Unknown result code");
                return;
        }
    }