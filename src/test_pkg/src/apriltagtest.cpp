#include "rclcpp/rclcpp.hpp"
#include "opencv2/opencv.hpp"
#include "apriltag/apriltag.h"
#include "tag36h11.h"
#include "memory"
#include <cstdlib>
#include "sensor_msgs/msg/joint_state.hpp"
#include "sensor_msgs/msg/image.hpp"
#include "image_transport/image_transport.hpp"
#include "cv_bridge/cv_bridge.hpp"
using namespace cv;
class aprilclass : public rclcpp::Node
{
    public:
        aprilclass() : Node("aprilNode"){

            timer_ = this->create_wall_timer(
                std::chrono::milliseconds(1),
                std::bind(&aprilclass::setup, this));
        }
    void setup()
    {

            if(!init){ image_transport::ImageTransport it(shared_from_this());
            pub_ = it.advertise("camera/img_raw", 10);
            init = true;
            cap.open(0);
            tf = tag36h11_create();
            td = apriltag_detector_create();
            apriltag_detector_add_family(td, tf);
            }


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
                    line(frame, Point(det->p[0][0], det->p[0][1]), Point(det->p[1][0], det->p[1][1]), Scalar(0,0,255));
                    line(frame, Point(det->p[1][0], det->p[1][1]), Point(det->p[2][0], det->p[2][1]), Scalar(0,0,255));
                    line(frame, Point(det->p[2][0], det->p[2][1]), Point(det->p[3][0], det->p[3][1]), Scalar(0,0,255));
                    line(frame, Point(det->p[3][0], det->p[3][1]), Point(det->p[0][0], det->p[0][1]), Scalar(0,0,255));
                }
                apriltag_detections_destroy(detections);

                imshow("Meow", frame);
                auto img = sensor_msgs::msg::Image();
                std_msgs::msg::Header header;
                header.stamp = this->get_clock()->now();
                header.frame_id = "meow";
                auto msg = cv_bridge::CvImage(header, "bgr8", frame).toImageMsg();
                pub_.publish(*msg);
                
                if(waitKey(20) == 'q') {rclcpp::shutdown(); apriltag_detector_destroy(td);}


    }
    private:
        rclcpp::TimerBase::SharedPtr timer_;
        image_transport::Publisher  pub_;
        Mat frame, gray;
        VideoCapture cap;
        apriltag_family_t *tf;
        bool init = false;
        apriltag_detector_t *td;
        zarray_t *detections;

        
};


int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<aprilclass>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
