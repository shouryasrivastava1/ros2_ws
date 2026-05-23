// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from hexapod_msgs:msg/LegState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hexapod_msgs/msg/leg_state.hpp"


#ifndef HEXAPOD_MSGS__MSG__DETAIL__LEG_STATE__STRUCT_HPP_
#define HEXAPOD_MSGS__MSG__DETAIL__LEG_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'state'
#include "hexapod_msgs/msg/detail/leg_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__hexapod_msgs__msg__LegState __attribute__((deprecated))
#else
# define DEPRECATED__hexapod_msgs__msg__LegState __declspec(deprecated)
#endif

namespace hexapod_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LegState_
{
  using Type = LegState_<ContainerAllocator>;

  explicit LegState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit LegState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _state_type =
    std::vector<hexapod_msgs::msg::LegInfo_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<hexapod_msgs::msg::LegInfo_<ContainerAllocator>>>;
  _state_type state;

  // setters for named parameter idiom
  Type & set__state(
    const std::vector<hexapod_msgs::msg::LegInfo_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<hexapod_msgs::msg::LegInfo_<ContainerAllocator>>> & _arg)
  {
    this->state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    hexapod_msgs::msg::LegState_<ContainerAllocator> *;
  using ConstRawPtr =
    const hexapod_msgs::msg::LegState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      hexapod_msgs::msg::LegState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      hexapod_msgs::msg::LegState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__hexapod_msgs__msg__LegState
    std::shared_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__hexapod_msgs__msg__LegState
    std::shared_ptr<hexapod_msgs::msg::LegState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LegState_ & other) const
  {
    if (this->state != other.state) {
      return false;
    }
    return true;
  }
  bool operator!=(const LegState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LegState_

// alias to use template instance with default allocator
using LegState =
  hexapod_msgs::msg::LegState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace hexapod_msgs

#endif  // HEXAPOD_MSGS__MSG__DETAIL__LEG_STATE__STRUCT_HPP_
