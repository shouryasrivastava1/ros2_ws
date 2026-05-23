// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from robotic_arm_msgs:srv/EditValidatedPositions.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/edit_validated_positions.hpp"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__EDIT_VALIDATED_POSITIONS__TRAITS_HPP_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__EDIT_VALIDATED_POSITIONS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "robotic_arm_msgs/srv/detail/edit_validated_positions__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'state'
#include "sensor_msgs/msg/detail/joint_state__traits.hpp"

namespace robotic_arm_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const EditValidatedPositions_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: name
  {
    out << "name: ";
    rosidl_generator_traits::value_to_yaml(msg.name, out);
    out << ", ";
  }

  // member: new_name
  {
    out << "new_name: ";
    rosidl_generator_traits::value_to_yaml(msg.new_name, out);
    out << ", ";
  }

  // member: edit_type
  {
    out << "edit_type: ";
    rosidl_generator_traits::value_to_yaml(msg.edit_type, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    to_flow_style_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EditValidatedPositions_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "name: ";
    rosidl_generator_traits::value_to_yaml(msg.name, out);
    out << "\n";
  }

  // member: new_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "new_name: ";
    rosidl_generator_traits::value_to_yaml(msg.new_name, out);
    out << "\n";
  }

  // member: edit_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "edit_type: ";
    rosidl_generator_traits::value_to_yaml(msg.edit_type, out);
    out << "\n";
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state:\n";
    to_block_style_yaml(msg.state, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EditValidatedPositions_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace robotic_arm_msgs

namespace rosidl_generator_traits
{

[[deprecated("use robotic_arm_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robotic_arm_msgs::srv::EditValidatedPositions_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  robotic_arm_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robotic_arm_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const robotic_arm_msgs::srv::EditValidatedPositions_Request & msg)
{
  return robotic_arm_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robotic_arm_msgs::srv::EditValidatedPositions_Request>()
{
  return "robotic_arm_msgs::srv::EditValidatedPositions_Request";
}

template<>
inline const char * name<robotic_arm_msgs::srv::EditValidatedPositions_Request>()
{
  return "robotic_arm_msgs/srv/EditValidatedPositions_Request";
}

template<>
struct has_fixed_size<robotic_arm_msgs::srv::EditValidatedPositions_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<robotic_arm_msgs::srv::EditValidatedPositions_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace robotic_arm_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const EditValidatedPositions_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EditValidatedPositions_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EditValidatedPositions_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace robotic_arm_msgs

namespace rosidl_generator_traits
{

[[deprecated("use robotic_arm_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robotic_arm_msgs::srv::EditValidatedPositions_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  robotic_arm_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robotic_arm_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const robotic_arm_msgs::srv::EditValidatedPositions_Response & msg)
{
  return robotic_arm_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robotic_arm_msgs::srv::EditValidatedPositions_Response>()
{
  return "robotic_arm_msgs::srv::EditValidatedPositions_Response";
}

template<>
inline const char * name<robotic_arm_msgs::srv::EditValidatedPositions_Response>()
{
  return "robotic_arm_msgs/srv/EditValidatedPositions_Response";
}

template<>
struct has_fixed_size<robotic_arm_msgs::srv::EditValidatedPositions_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<robotic_arm_msgs::srv::EditValidatedPositions_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace robotic_arm_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const EditValidatedPositions_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EditValidatedPositions_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EditValidatedPositions_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace robotic_arm_msgs

namespace rosidl_generator_traits
{

[[deprecated("use robotic_arm_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robotic_arm_msgs::srv::EditValidatedPositions_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  robotic_arm_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robotic_arm_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const robotic_arm_msgs::srv::EditValidatedPositions_Event & msg)
{
  return robotic_arm_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robotic_arm_msgs::srv::EditValidatedPositions_Event>()
{
  return "robotic_arm_msgs::srv::EditValidatedPositions_Event";
}

template<>
inline const char * name<robotic_arm_msgs::srv::EditValidatedPositions_Event>()
{
  return "robotic_arm_msgs/srv/EditValidatedPositions_Event";
}

template<>
struct has_fixed_size<robotic_arm_msgs::srv::EditValidatedPositions_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Event>
  : std::integral_constant<bool, has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Request>::value && has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<robotic_arm_msgs::srv::EditValidatedPositions_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<robotic_arm_msgs::srv::EditValidatedPositions>()
{
  return "robotic_arm_msgs::srv::EditValidatedPositions";
}

template<>
inline const char * name<robotic_arm_msgs::srv::EditValidatedPositions>()
{
  return "robotic_arm_msgs/srv/EditValidatedPositions";
}

template<>
struct has_fixed_size<robotic_arm_msgs::srv::EditValidatedPositions>
  : std::integral_constant<
    bool,
    has_fixed_size<robotic_arm_msgs::srv::EditValidatedPositions_Request>::value &&
    has_fixed_size<robotic_arm_msgs::srv::EditValidatedPositions_Response>::value
  >
{
};

template<>
struct has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions>
  : std::integral_constant<
    bool,
    has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Request>::value &&
    has_bounded_size<robotic_arm_msgs::srv::EditValidatedPositions_Response>::value
  >
{
};

template<>
struct is_service<robotic_arm_msgs::srv::EditValidatedPositions>
  : std::true_type
{
};

template<>
struct is_service_request<robotic_arm_msgs::srv::EditValidatedPositions_Request>
  : std::true_type
{
};

template<>
struct is_service_response<robotic_arm_msgs::srv::EditValidatedPositions_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__EDIT_VALIDATED_POSITIONS__TRAITS_HPP_
