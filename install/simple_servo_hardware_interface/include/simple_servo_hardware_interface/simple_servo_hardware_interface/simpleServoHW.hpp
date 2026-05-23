#include "hardware_interface/system_interface.hpp"
#include "rclcpp_lifecycle/state.hpp"

#include "libserial/SerialPort.h"
#include <vector>
#include <cmath>

using namespace std;

#ifndef SIMPLE_SERVO_HW
#define SIMPLE_SERVO_HW

    namespace simple_servo_hw{
        class SimpleServoHW : public hardware_interface::SystemInterface
        {
            public: 
                RCLCPP_SHARED_PTR_DEFINITIONS(SimpleServoHW)
                hardware_interface::CallbackReturn on_init(const hardware_interface::HardwareInfo& info) override ;

                hardware_interface::CallbackReturn on_configure(const rclcpp_lifecycle::State& previous_state) override;
                hardware_interface::CallbackReturn on_activate(const rclcpp_lifecycle::State& previous_state) override;
                hardware_interface::CallbackReturn on_deactivate(const rclcpp_lifecycle::State& previous_state) override;
                hardware_interface::CallbackReturn on_cleanup(const rclcpp_lifecycle::State& previous_state) override;
                hardware_interface::CallbackReturn on_shutdown(const rclcpp_lifecycle::State& previous_state) override;

                vector<hardware_interface::CommandInterface> export_command_interfaces()  override;
                vector<hardware_interface::StateInterface> export_state_interfaces()  override;

                hardware_interface::return_type read(const rclcpp::Time& time, const rclcpp::Duration& period ) override;
                hardware_interface::return_type write(const rclcpp::Time& time, const rclcpp::Duration& period ) override;
            private:
                LibSerial::SerialPort Serial;
                double pos;
                double vel;
                double last_pos;
                string JointName;
                double isDone = true;;

                vector<uint8_t> make_packet(double  pos);
        

        };
    }

#endif