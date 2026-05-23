#include <rclcpp/rclcpp.hpp>
#include "visualization_msgs/msg/marker_array.hpp"
#include "sensor_msgs/msg/joint_state.hpp"
#include "geometry_msgs/msg/pose.hpp"
#include <chrono>
#include <cmath>
#ifndef VISUAL_TEST__TEST_HPP_
#define VISUAL_TEST__TEST_HPP_

using namespace geometry_msgs::msg;
using namespace sensor_msgs::msg;
using namespace visualization_msgs::msg;
namespace arm_test
{
class arm : public rclcpp::Node
{
public:
    arm() : Node("ArmTest")
    {
        js = this->create_publisher<sensor_msgs::msg::JointState>("/joint_states", 10);
        line_markerarray = this->create_publisher<visualization_msgs::msg::MarkerArray>("/marker_array", 10);
        u = this->create_wall_timer(
            std::chrono::seconds(1),
            std::bind(&arm::update, this));
    }

private:
    struct RobotData
    {
        double a1 = 31.0;
        double a2= 25.6;
        double a3 = 10.1;

        std::vector<double> angles;
    };
    RobotData Rdata;
    rclcpp::Publisher<visualization_msgs::msg::MarkerArray>::SharedPtr line_markerarray;
    rclcpp::Publisher<sensor_msgs::msg::JointState>::SharedPtr js;
    rclcpp::TimerBase::SharedPtr u;

    Pose current = Pose();

    void update(){
        auto p = geometry_msgs::msg::Pose();
        p.position.y = 20;
        p.position.z = 10;
        p.orientation.y = -1.57;
        Peroform_kinematics(p, 1);
        p.position.z = 40;
        MoveTo(p, 200);
        rclcpp::sleep_for(std::chrono::milliseconds(300));
        p.position.z = 20;
        MoveTo(p, 200);
        rclcpp::sleep_for(std::chrono::milliseconds(300));
        p.orientation.y = 0;
        MoveTo(p, 200);
        rclcpp::sleep_for(std::chrono::milliseconds(300));


    }

    void Peroform_kinematics(geometry_msgs::msg::Pose pose, bool update)
    {
        Rdata.angles.clear();
        Rdata.angles.reserve(4);
        pose.position.z*=1;
        double L = sqrt(pow(pose.position.x, 2) + pow(pose.position.z, 2)); // topdown
        Rdata.angles.push_back(atan2(pose.position.x, pose.position.z));

        double theta1 = atan2(pose.position.z, L);
        double H = sqrt(pow(pose.position.z,2 ) + pow(L, 2));
        double B;
        auto newp = pose;
        newp.position.z=-L;
        
        // if(pose.orientation.y > 0)
        // {
        //     double theta = (M_PI/2) - theta1;
        //     double z = Rdata.a3*sin(theta);
        //     double y = Rdata.a3*cos(theta);
        //     newp.position.z -= z;
        //     newp.position.y += y;
        // }
        // else if(pose.orientation.y < 0)
        // {
        //     double theta = (M_PI/2) - theta1;
        //     double z = Rdata.a3*sin(theta);
        //     double y = Rdata.a3*cos(theta);
        //     newp.position.z -= z;
        //     newp.position.y -= y;
        // }
        newp.position.z +=  Rdata.a3*cos(pose.orientation.y);
        newp.position.y += Rdata.a3*sin(pose.orientation.y);
        B = sqrt(pow(newp.position.y, 2) + pow(newp.position.z, 2));
        double theta2 = atan2(newp.position.y,newp.position.z);

        double theta3 = -(M_PI)+acos((pow(Rdata.a1, 2) + pow(B, 2) - pow(Rdata.a2, 2))/(2*Rdata.a1*B));
        double theta4 =  -(M_PI) + acos((pow(Rdata.a1, 2) + pow(Rdata.a2, 2) - pow(B, 2))/(2*Rdata.a1*Rdata.a2));

        Rdata.angles.push_back((theta2+theta3));
        Rdata.angles.push_back(theta4 );
        Rdata.angles.push_back((-(theta2+theta3) - theta4 + pose.orientation.y));
        // Rdata.angles.push_back(pose.orientation.y);


        auto d = sensor_msgs::msg::JointState();
        d.header.stamp = rclcpp::Clock().now();
        d.position.resize(4);
        d.position = Rdata.angles;
        d.name.resize(4);
        d.name = {"Base_joint", "Shoulder_joint", "elbow_joint", "wrist_1_joint"};
        js->publish(d);
        if(update){
            current = pose;
            RCLCPP_INFO(this->get_logger(), "UPDAAEE");
        }

    }
    
    double slerp(double t)
    {
        return lerp(pow(t,2), sqrt(t),t);
    }

    double lerp(double s, double e, double t)
    {
        return s+ t*(e-s);
    }

    Pose Plerp(Pose start, Pose end, double t){
        Pose result = Pose();
        double t1 = slerp(t);
        RCLCPP_INFO(this->get_logger(), "%f", t1);
        result.position.x = lerp(start.position.x, end.position.x, t1);
        result.position.y = lerp(start.position.y, end.position.y, t1);
        result.position.z = lerp(start.position.z, end.position.z, t1);
        result.orientation.y = lerp(start.orientation.y, end.orientation.y, t1);
        RCLCPP_INFO(this->get_logger(), "X: %f Y: %f Z: %f O: %f",  result.position.x, result.position.y, result.position.z, result.orientation.y);

        return result;


    }
    void MoveTo(Pose target, double steps){
        double inc = 1/steps;
        auto line = MarkerArray();
        line.markers.resize(1);
        line.markers[0].points.resize(2);

        line.markers[0].points[0].x = current.position.x/100;
        line.markers[0].points[0].y = current.position.y/100;
        line.markers[0].points[0].z = 0.007+ current.position.z/100;


        line.markers[0].points[1].x = target.position.x/100;
        line.markers[0].points[1].y = target.position.y/100;
        line.markers[0].points[1].z = 0.07+ target.position.z/100;

        line.markers[0].header.stamp = rclcpp::Clock().now();
        line.markers[0].color.r = 1;
        line.markers[0].color.a = 1.0;
        line.markers[0].type = visualization_msgs::msg::Marker::LINE_STRIP;
        line.markers[0].action = Marker::ADD;
        line.markers[0].header.frame_id = "Base_holder";
        line.markers[0].ns = "trajectory";
        line.markers[0].id = 0;
        line.markers[0].scale.x = 0.05;
        line.markers[0].pose.orientation.w = 1.0;
        line_markerarray->publish(line);
        for(double i = 0; i <= 1; i+= inc)
        {
            Peroform_kinematics(Plerp(current, target, i), 0);
            rclcpp::sleep_for(std::chrono::milliseconds(10));

            RCLCPP_INFO(this->get_logger(), "Moving");
        }
        Peroform_kinematics(target, 1);
            
    }


};
}  // namespace arm_test
#endif  // VISUAL_TEST__TEST_HPP_

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<arm_test::arm>());
    rclcpp::shutdown();
    return 0;
}















