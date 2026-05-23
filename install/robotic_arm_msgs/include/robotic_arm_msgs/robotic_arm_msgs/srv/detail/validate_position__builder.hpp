// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robotic_arm_msgs:srv/ValidatePosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/validate_position.hpp"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__BUILDER_HPP_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robotic_arm_msgs/srv/detail/validate_position__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robotic_arm_msgs
{

namespace srv
{

namespace builder
{

class Init_ValidatePosition_Request_state
{
public:
  explicit Init_ValidatePosition_Request_state(::robotic_arm_msgs::srv::ValidatePosition_Request & msg)
  : msg_(msg)
  {}
  ::robotic_arm_msgs::srv::ValidatePosition_Request state(::robotic_arm_msgs::srv::ValidatePosition_Request::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ValidatePosition_Request msg_;
};

class Init_ValidatePosition_Request_position_name
{
public:
  Init_ValidatePosition_Request_position_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ValidatePosition_Request_state position_name(::robotic_arm_msgs::srv::ValidatePosition_Request::_position_name_type arg)
  {
    msg_.position_name = std::move(arg);
    return Init_ValidatePosition_Request_state(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ValidatePosition_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robotic_arm_msgs::srv::ValidatePosition_Request>()
{
  return robotic_arm_msgs::srv::builder::Init_ValidatePosition_Request_position_name();
}

}  // namespace robotic_arm_msgs


namespace robotic_arm_msgs
{

namespace srv
{

namespace builder
{

class Init_ValidatePosition_Response_result
{
public:
  Init_ValidatePosition_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robotic_arm_msgs::srv::ValidatePosition_Response result(::robotic_arm_msgs::srv::ValidatePosition_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ValidatePosition_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robotic_arm_msgs::srv::ValidatePosition_Response>()
{
  return robotic_arm_msgs::srv::builder::Init_ValidatePosition_Response_result();
}

}  // namespace robotic_arm_msgs


namespace robotic_arm_msgs
{

namespace srv
{

namespace builder
{

class Init_ValidatePosition_Event_response
{
public:
  explicit Init_ValidatePosition_Event_response(::robotic_arm_msgs::srv::ValidatePosition_Event & msg)
  : msg_(msg)
  {}
  ::robotic_arm_msgs::srv::ValidatePosition_Event response(::robotic_arm_msgs::srv::ValidatePosition_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ValidatePosition_Event msg_;
};

class Init_ValidatePosition_Event_request
{
public:
  explicit Init_ValidatePosition_Event_request(::robotic_arm_msgs::srv::ValidatePosition_Event & msg)
  : msg_(msg)
  {}
  Init_ValidatePosition_Event_response request(::robotic_arm_msgs::srv::ValidatePosition_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ValidatePosition_Event_response(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ValidatePosition_Event msg_;
};

class Init_ValidatePosition_Event_info
{
public:
  Init_ValidatePosition_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ValidatePosition_Event_request info(::robotic_arm_msgs::srv::ValidatePosition_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ValidatePosition_Event_request(msg_);
  }

private:
  ::robotic_arm_msgs::srv::ValidatePosition_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robotic_arm_msgs::srv::ValidatePosition_Event>()
{
  return robotic_arm_msgs::srv::builder::Init_ValidatePosition_Event_info();
}

}  // namespace robotic_arm_msgs

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__BUILDER_HPP_
