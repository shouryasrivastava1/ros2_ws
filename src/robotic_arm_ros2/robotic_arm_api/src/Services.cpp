#include "robotic_arm_api/RoboticArmApi.hpp"
using namespace Robotic_arm;



void RoboticArm::clearPositionsCallback(ClearValidatedPosition_ServiceResponseFuture future)
{
    auto response = future.get();
    RCLCPP_INFO(this->get_logger(), response ? "Successfully cleared": "Unsuccessful clear try");
    hasClearedPositions = (bool)response;
}

void RoboticArm::editPositionsCallback(EditValidatedPosition_ServiceResponseFuture future)
{
    auto response = future.get();
    RCLCPP_INFO(this->get_logger(), response ? "Successful edit": "Unsuccessful edit");
    hasEditedPositions = (bool)response;

}

void RoboticArm::PositionValidationCallback(ValidatePosition_ServiceResponseFuture future)
    {
        auto response = future.get();
        RCLCPP_INFO(this->get_logger(), response ? "Successful Validation": "Unsuccessful Validation");
        hasValidatedPosition = (bool)response;
    }

void RoboticArm::clearPositions()
{
    using std::placeholders::_1;
    auto request = std::make_shared<robotic_arm_msgs::srv::ClearJsonPositionData::Request>();

    while (!ClearValidatedPositionClient_->wait_for_service(std::chrono::seconds(1))) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "Interruped while waiting for the server.");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "Server not available, waiting again...");
        }

    RCLCPP_INFO(this->get_logger(), "Sending request");
    ClearValidatedPositionClient_->async_send_request(
        request, std::bind(&RoboticArm::clearPositionsCallback, this, _1));
}


void RoboticArm::validatePosition(string position_name, JointState state)
    {
        using std::placeholders::_1;
        auto request = std::make_shared<robotic_arm_msgs::srv::ValidatePosition::Request>();
        request->position_name = position_name;
        request->state = state;

        while (!ValidatePositionClient_->wait_for_service(std::chrono::seconds(1))) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "Interruped while waiting for the server.");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "Server not available, waiting again...");
        }

        RCLCPP_INFO(this->get_logger(), "Sending request");
        ValidatePositionClient_->async_send_request(
            request, std::bind(&RoboticArm::PositionValidationCallback, this, _1));
    }

void RoboticArm::editValidatedPosition(string position_name, string new_name)
{
    using std::placeholders::_1;
    auto request = std::make_shared<robotic_arm_msgs::srv::EditValidatedPositions::Request>();
    request->name = position_name;
    request->new_name = new_name;
    request->edit_type = EDIT_STATE_NAME;
    RCLCPP_INFO(this->get_logger(), "Sending request");

    while(!EditValidatedPositions_->wait_for_service(chrono::seconds(1)))
    {
        if(!rclcpp::ok())
        {
            RCLCPP_ERROR(this->get_logger(), "Interupted While waiting");
        }
        RCLCPP_ERROR(this->get_logger(), " waiting for edit service avalibility");

    }

    EditValidatedPositions_->async_send_request(
        request, std::bind(&RoboticArm::editPositionsCallback, this, _1));
    
    hasEditedPositions = false;
    while(!hasEditedPositions);
}

void RoboticArm::editValidatedPosition(string position_name, JointState new_state)
{
    using std::placeholders::_1;
    auto request = std::make_shared<robotic_arm_msgs::srv::EditValidatedPositions::Request>();
    request->name = position_name;
    request->state = new_state;
    request->edit_type = EDIT_STATE;
    RCLCPP_INFO(this->get_logger(), "Sending request");

    while(!EditValidatedPositions_->wait_for_service(chrono::seconds(1)))
    {
        if(!rclcpp::ok())
        {
            RCLCPP_ERROR(this->get_logger(), "Interupted While waiting");
        }
        RCLCPP_ERROR(this->get_logger(), " waiting for edit service avalibility");

    }

    EditValidatedPositions_->async_send_request(
        request, std::bind(&RoboticArm::editPositionsCallback, this, _1));
    
    hasEditedPositions = false;
    while(!hasEditedPositions);

}
