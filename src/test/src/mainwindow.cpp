#include "mainwindow.hpp"

MainWindow::MainWindow(rclcpp::Node::SharedPtr node, QWidget *parent) : QMainWindow(parent), node_(node)
{
    setWindowTitle("Qt App test");
    resize(600, 400);

    slider_pub = node_->create_publisher<std_msgs::msg::Int32>("slider", 10);
    Button_Pub = node_->create_publisher<std_msgs::msg::String>("button", 10);


    button = new QPushButton("↑", this);
    button->setGeometry(300, 200, 100, 60);
    button->raise();

    slider = new QSlider(Qt::Horizontal, this);
    slider->setRange(0, 100);
    slider->setGeometry(350, 200, 400, 230);

    SliderText = new QLabel("Value", this);
    SliderText->setGeometry(slider->pos().x() + 50, slider->pos().y() - 50, 200, 60);

    connect(button, &QPushButton::clicked, this, [this]()
   {
     qDebug() << "Clicked button\n";
     auto msg = std_msgs::msg::String();
     msg.data = "Clicked button";
     Button_Pub->publish(msg);
   });

   connect(slider, &QSlider::valueChanged, this,  [this](int value){
    SliderText->setText("Value : " + QString::number(value));
    auto msg = std_msgs::msg::Int32();
    msg.data = value;
    slider_pub->publish(msg);
   });
}

MainWindow::~MainWindow() {}