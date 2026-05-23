// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hexapod_msgs/msg/leg_info.hpp"


#ifndef HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__BUILDER_HPP_
#define HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hexapod_msgs/msg/detail/leg_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hexapod_msgs
{

namespace msg
{

namespace builder
{

class Init_LegInfo_tibia_offset
{
public:
  explicit Init_LegInfo_tibia_offset(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  ::hexapod_msgs::msg::LegInfo tibia_offset(::hexapod_msgs::msg::LegInfo::_tibia_offset_type arg)
  {
    msg_.tibia_offset = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_femur_offset
{
public:
  explicit Init_LegInfo_femur_offset(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_tibia_offset femur_offset(::hexapod_msgs::msg::LegInfo::_femur_offset_type arg)
  {
    msg_.femur_offset = std::move(arg);
    return Init_LegInfo_tibia_offset(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_coxa_offset
{
public:
  explicit Init_LegInfo_coxa_offset(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_femur_offset coxa_offset(::hexapod_msgs::msg::LegInfo::_coxa_offset_type arg)
  {
    msg_.coxa_offset = std::move(arg);
    return Init_LegInfo_femur_offset(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_tibia_radians
{
public:
  explicit Init_LegInfo_tibia_radians(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_coxa_offset tibia_radians(::hexapod_msgs::msg::LegInfo::_tibia_radians_type arg)
  {
    msg_.tibia_radians = std::move(arg);
    return Init_LegInfo_coxa_offset(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_femur_radians
{
public:
  explicit Init_LegInfo_femur_radians(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_tibia_radians femur_radians(::hexapod_msgs::msg::LegInfo::_femur_radians_type arg)
  {
    msg_.femur_radians = std::move(arg);
    return Init_LegInfo_tibia_radians(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_coxa_radians
{
public:
  explicit Init_LegInfo_coxa_radians(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_femur_radians coxa_radians(::hexapod_msgs::msg::LegInfo::_coxa_radians_type arg)
  {
    msg_.coxa_radians = std::move(arg);
    return Init_LegInfo_femur_radians(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_tibia
{
public:
  explicit Init_LegInfo_tibia(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_coxa_radians tibia(::hexapod_msgs::msg::LegInfo::_tibia_type arg)
  {
    msg_.tibia = std::move(arg);
    return Init_LegInfo_coxa_radians(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_femur
{
public:
  explicit Init_LegInfo_femur(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_tibia femur(::hexapod_msgs::msg::LegInfo::_femur_type arg)
  {
    msg_.femur = std::move(arg);
    return Init_LegInfo_tibia(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_coxa
{
public:
  explicit Init_LegInfo_coxa(::hexapod_msgs::msg::LegInfo & msg)
  : msg_(msg)
  {}
  Init_LegInfo_femur coxa(::hexapod_msgs::msg::LegInfo::_coxa_type arg)
  {
    msg_.coxa = std::move(arg);
    return Init_LegInfo_femur(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

class Init_LegInfo_leg_id
{
public:
  Init_LegInfo_leg_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LegInfo_coxa leg_id(::hexapod_msgs::msg::LegInfo::_leg_id_type arg)
  {
    msg_.leg_id = std::move(arg);
    return Init_LegInfo_coxa(msg_);
  }

private:
  ::hexapod_msgs::msg::LegInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::hexapod_msgs::msg::LegInfo>()
{
  return hexapod_msgs::msg::builder::Init_LegInfo_leg_id();
}

}  // namespace hexapod_msgs

#endif  // HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__BUILDER_HPP_
