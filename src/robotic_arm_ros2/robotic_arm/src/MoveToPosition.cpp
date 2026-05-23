#include "robotic_arm/Control.hpp"
using namespace test_sim;


rclcpp_action::GoalResponse test_bot::MoveToPosition_goal_callback(
        const rclcpp_action::GoalUUID & uuid,
        std::shared_ptr<const robotic_arm_msgs::action::MoveToPosition::Goal> goal)
    {
        RCLCPP_INFO(this->get_logger(), "Received Move To Position goal request");
        (void)uuid;
        if (false) {
            return rclcpp_action::GoalResponse::REJECT;
        }
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

rclcpp_action::CancelResponse test_bot::MoveToPosition_cancel_callback(const std::shared_ptr<MoveToPosition_ServerGoalHandle> goal_handle)
    {
        RCLCPP_INFO(this->get_logger(), "Received cancel request");
        (void)goal_handle;
        return rclcpp_action::CancelResponse::ACCEPT;
    }

void test_bot::MoveToPosition_accepted_callback(const std::shared_ptr<MoveToPosition_ServerGoalHandle> goal_handle)
    {
        std::thread(std::bind(&test_bot::MoveToPosition_execute, this, std::placeholders::_1), goal_handle).detach();
    }

void test_bot::MoveToPosition_execute(const std::shared_ptr<MoveToPosition_ServerGoalHandle> goal_handle)
    {
        RCLCPP_INFO(this->get_logger(), "Executing goal");
        const auto goal = goal_handle->get_goal();
        auto feedback = std::make_shared<robotic_arm_msgs::action::MoveToPosition::Feedback>();
        auto result = std::make_shared<robotic_arm_msgs::action::MoveToPosition::Result>();
    
        for (float t = 0; t < 1; t+= 0.1) {

            if (goal_handle->is_canceling()) {
                result->result = false;
                goal_handle->canceled(result);
                RCLCPP_ERROR(this->get_logger(), "Goal Canceled");
                return;
            }

            if (goal->goal_pose.position.size() != 4) {
                    RCLCPP_ERROR(this->get_logger(), "JointState position size is not 4!");
                    return;
                }
            JointState angles = lerp(Current_state, goal->goal_pose, t);
            Current_state.position = angles.position;
            Current_state.header.stamp = rclcpp::Clock().now();
            
            // Publish the current interpolated state
            sim_pub_->publish(Current_state);
            
            // After publishing, update the current state to the target state
            if (t == 1.0) {
                Current_state = goal->goal_pose;
            }
            rclcpp::sleep_for(std::chrono::milliseconds(100));  // Sleep for smooth transition

            feedback->feedback = angles;
            goal_handle->publish_feedback(feedback);
            RCLCPP_INFO(this->get_logger(), "Sent feedback");
        }
        result->result = true;
        goal_handle->succeed(result);
        RCLCPP_INFO(this->get_logger(), "Successfully executed goal");
    }