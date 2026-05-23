// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hexapod_msgs/msg/leg_info.hpp"


#ifndef HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__STRUCT_HPP_
#define HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__hexapod_msgs__msg__LegInfo __attribute__((deprecated))
#else
# define DEPRECATED__hexapod_msgs__msg__LegInfo __declspec(deprecated)
#endif

namespace hexapod_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LegInfo_
{
  using Type = LegInfo_<ContainerAllocator>;

  explicit LegInfo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->leg_id = 0l;
      this->coxa = 0.0f;
      this->femur = 0.0f;
      this->tibia = 0.0f;
      this->coxa_radians = 0.0f;
      this->femur_radians = 0.0f;
      this->tibia_radians = 0.0f;
      this->coxa_offset = 0l;
      this->femur_offset = 0l;
      this->tibia_offset = 0l;
    }
  }

  explicit LegInfo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->leg_id = 0l;
      this->coxa = 0.0f;
      this->femur = 0.0f;
      this->tibia = 0.0f;
      this->coxa_radians = 0.0f;
      this->femur_radians = 0.0f;
      this->tibia_radians = 0.0f;
      this->coxa_offset = 0l;
      this->femur_offset = 0l;
      this->tibia_offset = 0l;
    }
  }

  // field types and members
  using _leg_id_type =
    int32_t;
  _leg_id_type leg_id;
  using _coxa_type =
    float;
  _coxa_type coxa;
  using _femur_type =
    float;
  _femur_type femur;
  using _tibia_type =
    float;
  _tibia_type tibia;
  using _coxa_radians_type =
    float;
  _coxa_radians_type coxa_radians;
  using _femur_radians_type =
    float;
  _femur_radians_type femur_radians;
  using _tibia_radians_type =
    float;
  _tibia_radians_type tibia_radians;
  using _coxa_offset_type =
    int32_t;
  _coxa_offset_type coxa_offset;
  using _femur_offset_type =
    int32_t;
  _femur_offset_type femur_offset;
  using _tibia_offset_type =
    int32_t;
  _tibia_offset_type tibia_offset;

  // setters for named parameter idiom
  Type & set__leg_id(
    const int32_t & _arg)
  {
    this->leg_id = _arg;
    return *this;
  }
  Type & set__coxa(
    const float & _arg)
  {
    this->coxa = _arg;
    return *this;
  }
  Type & set__femur(
    const float & _arg)
  {
    this->femur = _arg;
    return *this;
  }
  Type & set__tibia(
    const float & _arg)
  {
    this->tibia = _arg;
    return *this;
  }
  Type & set__coxa_radians(
    const float & _arg)
  {
    this->coxa_radians = _arg;
    return *this;
  }
  Type & set__femur_radians(
    const float & _arg)
  {
    this->femur_radians = _arg;
    return *this;
  }
  Type & set__tibia_radians(
    const float & _arg)
  {
    this->tibia_radians = _arg;
    return *this;
  }
  Type & set__coxa_offset(
    const int32_t & _arg)
  {
    this->coxa_offset = _arg;
    return *this;
  }
  Type & set__femur_offset(
    const int32_t & _arg)
  {
    this->femur_offset = _arg;
    return *this;
  }
  Type & set__tibia_offset(
    const int32_t & _arg)
  {
    this->tibia_offset = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    hexapod_msgs::msg::LegInfo_<ContainerAllocator> *;
  using ConstRawPtr =
    const hexapod_msgs::msg::LegInfo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      hexapod_msgs::msg::LegInfo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      hexapod_msgs::msg::LegInfo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__hexapod_msgs__msg__LegInfo
    std::shared_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__hexapod_msgs__msg__LegInfo
    std::shared_ptr<hexapod_msgs::msg::LegInfo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LegInfo_ & other) const
  {
    if (this->leg_id != other.leg_id) {
      return false;
    }
    if (this->coxa != other.coxa) {
      return false;
    }
    if (this->femur != other.femur) {
      return false;
    }
    if (this->tibia != other.tibia) {
      return false;
    }
    if (this->coxa_radians != other.coxa_radians) {
      return false;
    }
    if (this->femur_radians != other.femur_radians) {
      return false;
    }
    if (this->tibia_radians != other.tibia_radians) {
      return false;
    }
    if (this->coxa_offset != other.coxa_offset) {
      return false;
    }
    if (this->femur_offset != other.femur_offset) {
      return false;
    }
    if (this->tibia_offset != other.tibia_offset) {
      return false;
    }
    return true;
  }
  bool operator!=(const LegInfo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LegInfo_

// alias to use template instance with default allocator
using LegInfo =
  hexapod_msgs::msg::LegInfo_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace hexapod_msgs

#endif  // HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__STRUCT_HPP_
