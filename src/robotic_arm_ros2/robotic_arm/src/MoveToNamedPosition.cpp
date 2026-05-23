#include "robotic_arm/Control.hpp"
using namespace test_sim;

rclcpp_action::GoalResponse test_bot::MoveToNamedPosition_goal_callback(
        const rclcpp_action::GoalUUID & uuid,
        std::shared_ptr<const robotic_arm_msgs::action::MoveToNamedPosition::Goal> goal)
    {
        RCLCPP_INFO(this->get_logger(), "Received goal request");
        (void)uuid;
        if (false) {
            return rclcpp_action::GoalResponse::REJECT;
        }
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

rclcpp_action::CancelResponse test_bot::MoveToNamedPosition_cancel_callback(const std::shared_ptr<MoveToNamedPosition_ServerGoalHandle> goal_handle)
    {
        RCLCPP_INFO(this->get_logger(), "Received cancel request");
        (void)goal_handle;
        return rclcpp_action::CancelResponse::ACCEPT;
    }

void test_bot::MoveToNamedPosition_accepted_callback(const std::shared_ptr<MoveToNamedPosition_ServerGoalHandle> goal_handle)
    {
        std::thread(std::bind(&test_bot::MoveToNamedPosition_execute, this, _1), goal_handle).detach();
    }

void test_bot::MoveToNamedPosition_execute(const std::shared_ptr<MoveToNamedPosition_ServerGoalHandle> goal_handle)
    {
        RCLCPP_INFO(this->get_logger(), "Executing goal");
        const auto goal = goal_handle->get_goal();
        auto feedback = std::make_shared<robotic_arm_msgs::action::MoveToNamedPosition::Feedback>();
        auto result = std::make_shared<robotic_arm_msgs::action::MoveToNamedPosition::Result>();
        JointState Position = getNamedPosition(goal->goal_pose);

        for (float t = 0; t < 1; t+= 0.1) {

            if (goal_handle->is_canceling()) {
                result->result = false;
                goal_handle->canceled(result);
                RCLCPP_ERROR(this->get_logger(), "Goal Canceled");
                return;
            }

            if (Position.position.size() != 4) {
                    RCLCPP_ERROR(this->get_logger(), "JointState position size is not 4!");
                    return;
                }
            JointState angles = lerp(Current_state, Position, t);
            Current_state.position = angles.position;
            Current_state.header.stamp = rclcpp::Clock().now();
            
            // Publish the current interpolated state
            sim_pub_->publish(Current_state);
            
            // After publishing, update the current state to the target state
            if (t == 1.0) {
                Current_state = Position;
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