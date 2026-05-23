// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hexapod_msgs/msg/leg_info.hpp"


#ifndef HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__TRAITS_HPP_
#define HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "hexapod_msgs/msg/detail/leg_info__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace hexapod_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LegInfo & msg,
  std::ostream & out)
{
  out << "{";
  // member: leg_id
  {
    out << "leg_id: ";
    rosidl_generator_traits::value_to_yaml(msg.leg_id, out);
    out << ", ";
  }

  // member: coxa
  {
    out << "coxa: ";
    rosidl_generator_traits::value_to_yaml(msg.coxa, out);
    out << ", ";
  }

  // member: femur
  {
    out << "femur: ";
    rosidl_generator_traits::value_to_yaml(msg.femur, out);
    out << ", ";
  }

  // member: tibia
  {
    out << "tibia: ";
    rosidl_generator_traits::value_to_yaml(msg.tibia, out);
    out << ", ";
  }

  // member: coxa_radians
  {
    out << "coxa_radians: ";
    rosidl_generator_traits::value_to_yaml(msg.coxa_radians, out);
    out << ", ";
  }

  // member: femur_radians
  {
    out << "femur_radians: ";
    rosidl_generator_traits::value_to_yaml(msg.femur_radians, out);
    out << ", ";
  }

  // member: tibia_radians
  {
    out << "tibia_radians: ";
    rosidl_generator_traits::value_to_yaml(msg.tibia_radians, out);
    out << ", ";
  }

  // member: coxa_offset
  {
    out << "coxa_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.coxa_offset, out);
    out << ", ";
  }

  // member: femur_offset
  {
    out << "femur_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.femur_offset, out);
    out << ", ";
  }

  // member: tibia_offset
  {
    out << "tibia_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.tibia_offset, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LegInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: leg_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "leg_id: ";
    rosidl_generator_traits::value_to_yaml(msg.leg_id, out);
    out << "\n";
  }

  // member: coxa
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coxa: ";
    rosidl_generator_traits::value_to_yaml(msg.coxa, out);
    out << "\n";
  }

  // member: femur
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "femur: ";
    rosidl_generator_traits::value_to_yaml(msg.femur, out);
    out << "\n";
  }

  // member: tibia
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tibia: ";
    rosidl_generator_traits::value_to_yaml(msg.tibia, out);
    out << "\n";
  }

  // member: coxa_radians
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coxa_radians: ";
    rosidl_generator_traits::value_to_yaml(msg.coxa_radians, out);
    out << "\n";
  }

  // member: femur_radians
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "femur_radians: ";
    rosidl_generator_traits::value_to_yaml(msg.femur_radians, out);
    out << "\n";
  }

  // member: tibia_radians
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tibia_radians: ";
    rosidl_generator_traits::value_to_yaml(msg.tibia_radians, out);
    out << "\n";
  }

  // member: coxa_offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coxa_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.coxa_offset, out);
    out << "\n";
  }

  // member: femur_offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "femur_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.femur_offset, out);
    out << "\n";
  }

  // member: tibia_offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tibia_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.tibia_offset, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LegInfo & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace hexapod_msgs

namespace rosidl_generator_traits
{

[[deprecated("use hexapod_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const hexapod_msgs::msg::LegInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  hexapod_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use hexapod_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const hexapod_msgs::msg::LegInfo & msg)
{
  return hexapod_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<hexapod_msgs::msg::LegInfo>()
{
  return "hexapod_msgs::msg::LegInfo";
}

template<>
inline const char * name<hexapod_msgs::msg::LegInfo>()
{
  return "hexapod_msgs/msg/LegInfo";
}

template<>
struct has_fixed_size<hexapod_msgs::msg::LegInfo>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<hexapod_msgs::msg::LegInfo>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<hexapod_msgs::msg::LegInfo>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__TRAITS_HPP_
