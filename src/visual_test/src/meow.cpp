

#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/joint_state.hpp"
#include "libserial/SerialPort.h"
#include "memory"
using namespace LibSerial;
namespace orientation_test
{
class test : public rclcpp::Node
{
public:
    test() : Node("orienttationTest")
    {

        pub_ = this->create_publisher<sensor_msgs::msg::JointState>("/joint_states", 10);

        loop = this->create_wall_timer(
            std::chrono::milliseconds(1),
            std::bind(&test::update, this));
        try{
            sensor.Open("/dev/ttyACM0");
            sensor.SetBaudRate(BaudRate::BAUD_9600);
            sensor.SetStopBits(StopBits::STOP_BITS_1);
            sensor.SetParity(Parity::PARITY_NONE);
            sensor.SetCharacterSize(CharacterSize::CHAR_SIZE_8);

            if(!sensor.IsOpen())
            {
                RCLCPP_ERROR(this->get_logger(), "PROBLEM OPEING SERIAL");
            }

        }
        catch(LibSerial::OpenFailed&)
        {
            RCLCPP_ERROR(this->get_logger(), "PROBLEM OPEING SERIAL");
            rclcpp::shutdown();
        }
    }

private:
    SerialPort sensor;
    rclcpp::Publisher<sensor_msgs::msg::JointState>::SharedPtr pub_;
    int last = 0;
    rclcpp::TimerBase::SharedPtr loop;

    void update()
    {
        static double angle[3] = {0, 0, 0};
        static double last_time = this->get_clock()->now().seconds();

        if(sensor.IsDataAvailable())
        {
            DataBuffer incoming;
            sensor.Read(incoming, 6);

            double now = this->get_clock()->now().seconds();
            double dt = now - last_time;
            last_time = now;

            int16_t rawX = (incoming[0] << 8) | incoming[1];
            int16_t rawY = (incoming[2] << 8) | incoming[3];
            int16_t rawZ = (incoming[4] << 8) | incoming[5];

            double gx = (rawX / 131.0) * (M_PI / 180.0);
            double gy = (rawY / 131.0) * (M_PI / 180.0);
            double gz = (rawZ / 131.0) * (M_PI / 180.0);

            angle[0] += gx * dt;
            angle[1] += gy * dt;
            angle[2] += gz * dt;

            RCLCPP_INFO(this->get_logger(), "X: %f | Y: %f | Z: %f", angle[0], angle[1], angle[2]);

            auto joint = sensor_msgs::msg::JointState();
            joint.header.stamp = this->get_clock()->now();
            joint.name = {"orientationX", "orientationY", "orientationZ"};
            joint.position = {angle[0], angle[1], angle[2]};
            pub_->publish(joint);
        }
    }

};
}  // namespace orientation_test

int main(int argc, char const *argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<orientation_test::test>());
    rclcpp::shutdown();
    return 0;
}

