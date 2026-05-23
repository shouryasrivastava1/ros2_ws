#include "robotic_arm/Control.hpp"
using namespace test_sim;

void test_bot::editValidatedPositions(const shared_ptr<robotic_arm_msgs::srv::EditValidatedPositions::Request> request, shared_ptr<robotic_arm_msgs::srv::EditValidatedPositions::Response> response)
{

    RCLCPP_INFO(this->get_logger(), "Recived Position Edit Request");

    json j;

    try
    {
        ifstream file(ValidatedPositions_file);
        if(!file.is_open())
        {
            RCLCPP_ERROR(this->get_logger(), "Problem Opening file to edit");
            response->result = false;
            return;
        }
        else{
            file >> j;
            file.close();
        }
    }
    catch(exception& e)
    {
        RCLCPP_ERROR(this->get_logger(), "Problem : %s", e.what());
        response->result = false;
        return;
    }

    if(request->edit_type == EDIT_STATE_NAME)
    {
        if(j.contains(request->name))
        {
            j[request->new_name] = j[request->name];
            j.erase(request->name);
        }
    }
    else if(request->edit_type == EDIT_STATE)
    {
        if(j.contains(request->name))
        {
            j[request->name]["name"] = request->state.name;
            j[request->name]["position"] = request->state.position;
            j[request->name]["effort"] = request->state.effort;
            j[request->name]["velocity"] = request->state.velocity;
        }
    }

    ofstream file(ValidatedPositions_file);
    file << j.dump(4);
    file.close();
    response->result = true;
}

void test_bot::ClearValidatedPositions(
        const std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData::Request> request,
        std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData::Response> response)
    {
        RCLCPP_INFO(this->get_logger(), "Received Position Clear request");
        try
        {
            ofstream file(ValidatedPositions_file);
            if(!file.is_open())
            {
                RCLCPP_ERROR(this->get_logger(), "Cant Open file to be cleared");
                response->result = false;
            }
            file << "{\n \n}";
            file.close();
            response->result = true;
        }
        catch(exception& e)
        {
            RCLCPP_ERROR(this->get_logger(), "Error When trying to clear Positions %s ", e.what());
            response->result = false;
        }
    }

void test_bot::validate_position_callback(
        const std::shared_ptr<robotic_arm_msgs::srv::ValidatePosition::Request> request,
        std::shared_ptr<robotic_arm_msgs::srv::ValidatePosition::Response> response)
    {
        RCLCPP_INFO(this->get_logger(), "Received Validate Request request");

        
        RCLCPP_INFO(this->get_logger(), "%s", ValidatedPositions_file.c_str());
        json j;
        try
        {
            ifstream file(ValidatedPositions_file);
            if (!file.is_open())
            {
                RCLCPP_WARN(this->get_logger(), "File does not exist. Creating a new one.");
            }
            else
            {
                file >> j;
            }
            
        }catch(const exception& e)
            {
                RCLCPP_ERROR(this->get_logger(), "Error Valdating Position %s", e.what());
            }
        
        j[request->position_name]["name"] = request->state.name;
        j[request->position_name]["position"] = request->state.position;
        j[request->position_name]["velocity"] = request->state.velocity;
        j[request->position_name]["effort"] = request->state.effort;

        try{
            ofstream file(ValidatedPositions_file);

            if(!file.is_open())
            {
                RCLCPP_ERROR(this->get_logger(), "Cant open file for saving");
                return;
            }

            file << j.dump(4);
            file.close();
            RCLCPP_INFO(this->get_logger(), "Succesfully Validated Position");
            response->result = true;
        }catch(exception& e)
        {
            RCLCPP_ERROR(this->get_logger(), "Some error %s", e.what());
        }

    }

JointState test_bot::getNamedPosition(string name)
    {
        JointState result;
        fstream file(ValidatedPositions_file);
        json j;
        file >> j;
        file.close();
        if(j.contains(name))
        {
            result.name = j[name]["name"].get<vector<string>>();
            result.position = j[name]["position"].get<vector<double>>();
            result.velocity = j[name]["velocity"].get<vector<double>>();
            result.effort = j[name]["effort"].get<vector<double>>();
            return result;
        }
        else
        {
            RCLCPP_ERROR(this->get_logger(), "Cant find %s in Saved Positions, Sending Default Home Position", name.c_str());
            return HomePosition;
        }
    }