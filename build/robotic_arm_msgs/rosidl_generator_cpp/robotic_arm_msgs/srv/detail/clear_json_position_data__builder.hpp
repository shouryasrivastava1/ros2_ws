// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robotic_arm_msgs:srv/ClearJsonPositionData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/clear_json_position_data.hpp"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__BUILDER_HPP_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robotic_arm_msgs/srv/detail/clear_json_position_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robotic_arm_msgs
{

namespace srv
{

namespace builder
{

class Init_ClearJsonPositionData_Request_empty_data
{
public:
  Init_ClearJsonPositionData_Request_empty_data()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Request empty_data(::robotic_arm_msgs::srv::ClearJsonPositionData_Request::_empty_data_type arg)
  {
    msg_.empty_data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robotic_arm_msgs::srv::ClearJsonPositionData_Request>()
{
  return robotic_arm_msgs::srv::builder::Init_ClearJsonPositionData_Request_empty_data();
}

}  // namespace robotic_arm_msgs


namespace robotic_arm_msgs
{

namespace srv
{

namespace builder
{

class Init_ClearJsonPositionData_Response_result
{
public:
  Init_ClearJsonPositionData_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Response result(::robotic_arm_msgs::srv::ClearJsonPositionData_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robotic_arm_msgs::srv::ClearJsonPositionData_Response>()
{
  return robotic_arm_msgs::srv::builder::Init_ClearJsonPositionData_Response_result();
}

}  // namespace robotic_arm_msgs


namespace robotic_arm_msgs
{

namespace srv
{

namespace builder
{

class Init_ClearJsonPositionData_Event_response
{
public:
  explicit Init_ClearJsonPositionData_Event_response(::robotic_arm_msgs::srv::ClearJsonPositionData_Event & msg)
  : msg_(msg)
  {}
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Event response(::robotic_arm_msgs::srv::ClearJsonPositionData_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Event msg_;
};

class Init_ClearJsonPositionData_Event_request
{
public:
  explicit Init_ClearJsonPositionData_Event_request(::robotic_arm_msgs::srv::ClearJsonPositionData_Event & msg)
  : msg_(msg)
  {}
  Init_ClearJsonPositionData_Event_response request(::robotic_arm_msgs::srv::ClearJsonPositionData_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ClearJsonPositionData_Event_response(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Event msg_;
};

class Init_ClearJsonPositionData_Event_info
{
public:
  Init_ClearJsonPositionData_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ClearJsonPositionData_Event_request info(::robotic_arm_msgs::srv::ClearJsonPositionData_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ClearJsonPositionData_Event_request(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ClearJsonPositionData_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robotic_arm_msgs::srv::ClearJsonPositionData_Event>()
{
  return robotic_arm_msgs::srv::builder::Init_ClearJsonPositionData_Event_info();
}

}  // namespace robotic_arm_msgs

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__BUILDER_HPP_
