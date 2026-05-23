#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // Open the default webcam (index 0)
    cv::VideoCapture cap(0);
    cv::CascadeClassifier detect;

    if(!detect.load("/usr/share/opencv4/haarcascades/haarcascade_frontalface_default.xml"))
    {
        std::cerr << "probelm gng :( \n";
        return 2;
    }


    // Check if webcam opened successfully
    if (!cap.isOpened()) {
        std::cerr << "❌ Error: Could not open webcam." << std::endl;
        return -1;
    }

    cv::Mat frame, gray;


    while (true) {
        cap >> frame;  // Capture a new frame

        if (frame.empty()) {
            std::cerr << "❌ Error: Empty frame received." << std::endl;
            break;
        }

        cv::resize(frame,  frame, cv::Size(400,300));
        cv::cvtColor(frame, gray , cv::COLOR_BGR2GRAY);

        std::vector<cv::Rect> faces;

        detect.detectMultiScale(gray, faces);

        for(const cv::Rect &face : faces)
        {
            cv::rectangle(frame, face, cv::Scalar(255,0,0));
        }

        // Show the frame
        cv::imshow("Webcam Feed", frame);

        // Exit on 'q' key press
        if (cv::waitKey(1) == 'q') {
            break;
        }
    }

    // Release camera and destroy window
    cap.release();
    cv::destroyAllWindows();

    return 0;
}

