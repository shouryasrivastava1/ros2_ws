#ifndef MAINWINDOW_HPP
#define MAINWINDOW_HPP

#include <QMainWindow>
#include <QPushButton>
#include <QSlider>
#include <QLabel>
#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/int32.hpp"
#include "std_msgs/msg/string.hpp"

class MainWindow : public QMainWindow{
    Q_OBJECT
    public:
        MainWindow(rclcpp::Node::SharedPtr node ,QWidget *parent = nullptr);
        ~MainWindow();
    private:
        rclcpp::Node::SharedPtr node_;
        rclcpp::Publisher<std_msgs::msg::Int32>::SharedPtr slider_pub;
        rclcpp::Publisher<std_msgs::msg::String>::SharedPtr Button_Pub;
        QPushButton *button;
        QSlider *slider;
        QLabel *SliderText;

};

#endif