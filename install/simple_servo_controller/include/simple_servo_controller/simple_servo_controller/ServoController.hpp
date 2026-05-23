#include "controller_interface/controller_interface.hpp"
#include "controller_interface/helpers.hpp"
#include "hardware_interface/types/hardware_interface_type_values.hpp"
#include "rclcpp_lifecycle/rclcpp_lifecycle/node_interfaces/lifecycle_node_interface.hpp"
#include <string>
using namespace std;
#ifndef SIMPLE_SERVO_CONTROLLER_HPP
#define SIMPLE_SERVO_CONTROLLER_HPP
namespace simple_servo_controller{
    class ServoController : public controller_interface::ControllerInterface
    {
        public:
            ServoController() {}
            controller_interface::CallbackReturn on_init() override;
            controller_interface::InterfaceConfiguration command_interface_configuration() const override;
            controller_interface::InterfaceConfiguration state_interface_configuration() const override;

            controller_interface::CallbackReturn on_configure(const rclcpp_lifecycle::State& privous_state) override;
            controller_interface::CallbackReturn on_activate(const rclcpp_lifecycle::State& privous_state) override;
            controller_interface::CallbackReturn on_deactivate(const rclcpp_lifecycle::State& privous_state) override;
            controller_interface::return_type update(const rclcpp::Time& time, const rclcpp::Duration& period) override;

        private:
           vector<string> jointName;
           hardware_interface::LoanedCommandInterface* joint_pos_{nullptr};
           hardware_interface::LoanedStateInterface* IsDone{nullptr};
           double last_time = 0;
           bool dir = 0;
           double pos = 0.0;
           vector<double> positions = {0, 3.14, 0.78, 1.57};
           int index = 0;
            
            
    };
}


#endif // !SIMPLE_SERVO_CONTROLLER_HPP
