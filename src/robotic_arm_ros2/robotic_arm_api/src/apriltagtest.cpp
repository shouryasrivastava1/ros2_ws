#include "rclcpp/rclcpp.hpp"
#include "opencv2/opencv.hpp"
#include "apriltag/apriltag.h"
#include "tag36h11.h"
#include "memory"
#include "robotic_arm_api/RoboticArmApi.hpp"
#include <cstdlib>
#include "sensor_msgs/msg/joint_state.hpp"
using namespace cv;
class aprilclass : public rclcpp::Node
{
    public:
        std::shared_ptr<Robotic_arm::RoboticArm> arm = std::make_shared<Robotic_arm::RoboticArm>();
        aprilclass() : Node("aprilNode"){
            arm->init();
            cap.open(0);
            tf = tag36h11_create();
            td = apriltag_detector_create();
            apriltag_detector_add_family(td, tf);

            while(rclcpp::ok())
            {
                cap.read(frame);
                resize(frame , frame, Size(400,300));
                cvtColor(frame, gray, COLOR_BGR2GRAY);

                image_u8_t im = {gray.cols, gray.rows, gray.cols, gray.data};

                detections = apriltag_detector_detect(td, &im);

                for(int i = 0; i < zarray_size(detections); i++)
                {
                    apriltag_detection_t *det;
                    zarray_get(detections, i , &det);
                    RCLCPP_INFO(this->get_logger(), "ID TAG: %i", det->id);
                    if(det->id == 0 ) arm->moveToPosition("Home");
                    else if(det->id == 1) arm->moveToPosition("pick");
                    line(frame, Point(det->p[0][0], det->p[0][1]), Point(det->p[1][0], det->p[1][1]), Scalar(0,0,255));
                    line(frame, Point(det->p[1][0], det->p[1][1]), Point(det->p[2][0], det->p[2][1]), Scalar(0,0,255));
                    line(frame, Point(det->p[2][0], det->p[2][1]), Point(det->p[3][0], det->p[3][1]), Scalar(0,0,255));
                    line(frame, Point(det->p[3][0], det->p[3][1]), Point(det->p[0][0], det->p[0][1]), Scalar(0,0,255));
                }
                apriltag_detections_destroy(detections);

                imshow("Meow", frame);
                if(waitKey(20) == 'q') break;


            }
            apriltag_detector_destroy(td);

        }
    private:
        rclcpp::TimerBase::SharedPtr timer_;
        Mat frame, gray;
        VideoCapture cap;
        apriltag_family_t *tf;
        apriltag_detector_t *td;
        zarray_t *detections;

        
};


int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<aprilclass>());
    rclcpp::shutdown();
    return 0;
}
