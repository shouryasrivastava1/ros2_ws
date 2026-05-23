// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robotic_arm_msgs:srv/ClearJsonPositionData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/clear_json_position_data.hpp"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__STRUCT_HPP_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'empty_data'
#include "std_msgs/msg/detail/empty__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Request __attribute__((deprecated))
#else
# define DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Request __declspec(deprecated)
#endif

namespace robotic_arm_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ClearJsonPositionData_Request_
{
  using Type = ClearJsonPositionData_Request_<ContainerAllocator>;

  explicit ClearJsonPositionData_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : empty_data(_init)
  {
    (void)_init;
  }

  explicit ClearJsonPositionData_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : empty_data(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _empty_data_type =
    std_msgs::msg::Empty_<ContainerAllocator>;
  _empty_data_type empty_data;

  // setters for named parameter idiom
  Type & set__empty_data(
    const std_msgs::msg::Empty_<ContainerAllocator> & _arg)
  {
    this->empty_data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Request
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Request
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ClearJsonPositionData_Request_ & other) const
  {
    if (this->empty_data != other.empty_data) {
      return false;
    }
    return true;
  }
  bool operator!=(const ClearJsonPositionData_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ClearJsonPositionData_Request_

// alias to use template instance with default allocator
using ClearJsonPositionData_Request =
  robotic_arm_msgs::srv::ClearJsonPositionData_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robotic_arm_msgs


#ifndef _WIN32
# define DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Response __attribute__((deprecated))
#else
# define DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Response __declspec(deprecated)
#endif

namespace robotic_arm_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ClearJsonPositionData_Response_
{
  using Type = ClearJsonPositionData_Response_<ContainerAllocator>;

  explicit ClearJsonPositionData_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = false;
    }
  }

  explicit ClearJsonPositionData_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = false;
    }
  }

  // field types and members
  using _result_type =
    bool;
  _result_type result;

  // setters for named parameter idiom
  Type & set__result(
    const bool & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Response
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Response
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ClearJsonPositionData_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const ClearJsonPositionData_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ClearJsonPositionData_Response_

// alias to use template instance with default allocator
using ClearJsonPositionData_Response =
  robotic_arm_msgs::srv::ClearJsonPositionData_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robotic_arm_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Event __attribute__((deprecated))
#else
# define DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Event __declspec(deprecated)
#endif

namespace robotic_arm_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ClearJsonPositionData_Event_
{
  using Type = ClearJsonPositionData_Event_<ContainerAllocator>;

  explicit ClearJsonPositionData_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ClearJsonPositionData_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<robotic_arm_msgs::srv::ClearJsonPositionData_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<robotic_arm_msgs::srv::ClearJsonPositionData_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Event
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robotic_arm_msgs__srv__ClearJsonPositionData_Event
    std::shared_ptr<robotic_arm_msgs::srv::ClearJsonPositionData_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ClearJsonPositionData_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const ClearJsonPositionData_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ClearJsonPositionData_Event_

// alias to use template instance with default allocator
using ClearJsonPositionData_Event =
  robotic_arm_msgs::srv::ClearJsonPositionData_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robotic_arm_msgs

namespace robotic_arm_msgs
{

namespace srv
{

struct ClearJsonPositionData
{
  using Request = robotic_arm_msgs::srv::ClearJsonPositionData_Request;
  using Response = robotic_arm_msgs::srv::ClearJsonPositionData_Response;
  using Event = robotic_arm_msgs::srv::ClearJsonPositionData_Event;
};

}  // namespace srv

}  // namespace robotic_arm_msgs

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__STRUCT_HPP_
