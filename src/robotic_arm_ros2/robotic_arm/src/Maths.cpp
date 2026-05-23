#include "robotic_arm/Control.hpp"
using namespace test_sim;

JointState test_bot::lerp(JointState start, JointState end, double t)
    {
        JointState result;
        result.position.resize(4);

        // Debug: print positions of start and end states
        std::cout << "Lerp - Start: ";
        for (auto p : start.position) std::cout << p << " ";
        std::cout << " End: ";
        for (auto p : end.position) std::cout << p << " ";
        std::cout << " t: " << t << std::endl;

        result.position[BASE] = start.position[BASE] + t * (end.position[BASE] - start.position[BASE]);
        result.position[SHOULDER] = start.position[SHOULDER] + t * (end.position[SHOULDER] - start.position[SHOULDER]);
        result.position[ELBOW] = start.position[ELBOW] + t * (end.position[ELBOW] - start.position[ELBOW]);
        result.position[WRIST_1] = start.position[WRIST_1] + t * (end.position[WRIST_1] - start.position[WRIST_1]);

        return result;
    }