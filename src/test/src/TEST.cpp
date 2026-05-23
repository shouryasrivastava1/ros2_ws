#include "mainwindow.hpp"
#include <QApplication>
#include <thread>
#include <QFile>
#include <QDir>
#include <QCoreApplication>



int main(int argc, char * argv[])
{
    
    QApplication app(argc, argv);

    QString dir = QCoreApplication::applicationDirPath();
    qDebug() << dir;
    

    QFile styleFile(dir+"/style.css");
    if(styleFile.open(QFile::ReadOnly))
    {
        QString stypesheet = styleFile.readAll();
        app.setStyleSheet(stypesheet);
    }
    else{
        qDebug() << "cant find style file";
    }
    rclcpp::init(argc, argv);
    auto node = std::make_shared<rclcpp::Node>("APP");
    MainWindow window(node);
    std::thread ros([&](){
        rclcpp::spin(node);
    });
    window.show();
    int ret = app.exec();
    rclcpp::shutdown();
    ros.join();
    return ret;
}
