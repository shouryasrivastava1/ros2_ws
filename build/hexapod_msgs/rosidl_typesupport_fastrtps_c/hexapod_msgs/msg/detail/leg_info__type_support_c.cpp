// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice
#include "hexapod_msgs/msg/detail/leg_info__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "hexapod_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "hexapod_msgs/msg/detail/leg_info__struct.h"
#include "hexapod_msgs/msg/detail/leg_info__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _LegInfo__ros_msg_type = hexapod_msgs__msg__LegInfo;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
bool cdr_serialize_hexapod_msgs__msg__LegInfo(
  const hexapod_msgs__msg__LegInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: leg_id
  {
    cdr << ros_message->leg_id;
  }

  // Field name: coxa
  {
    cdr << ros_message->coxa;
  }

  // Field name: femur
  {
    cdr << ros_message->femur;
  }

  // Field name: tibia
  {
    cdr << ros_message->tibia;
  }

  // Field name: coxa_radians
  {
    cdr << ros_message->coxa_radians;
  }

  // Field name: femur_radians
  {
    cdr << ros_message->femur_radians;
  }

  // Field name: tibia_radians
  {
    cdr << ros_message->tibia_radians;
  }

  // Field name: coxa_offset
  {
    cdr << ros_message->coxa_offset;
  }

  // Field name: femur_offset
  {
    cdr << ros_message->femur_offset;
  }

  // Field name: tibia_offset
  {
    cdr << ros_message->tibia_offset;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
bool cdr_deserialize_hexapod_msgs__msg__LegInfo(
  eprosima::fastcdr::Cdr & cdr,
  hexapod_msgs__msg__LegInfo * ros_message)
{
  // Field name: leg_id
  {
    cdr >> ros_message->leg_id;
  }

  // Field name: coxa
  {
    cdr >> ros_message->coxa;
  }

  // Field name: femur
  {
    cdr >> ros_message->femur;
  }

  // Field name: tibia
  {
    cdr >> ros_message->tibia;
  }

  // Field name: coxa_radians
  {
    cdr >> ros_message->coxa_radians;
  }

  // Field name: femur_radians
  {
    cdr >> ros_message->femur_radians;
  }

  // Field name: tibia_radians
  {
    cdr >> ros_message->tibia_radians;
  }

  // Field name: coxa_offset
  {
    cdr >> ros_message->coxa_offset;
  }

  // Field name: femur_offset
  {
    cdr >> ros_message->femur_offset;
  }

  // Field name: tibia_offset
  {
    cdr >> ros_message->tibia_offset;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
size_t get_serialized_size_hexapod_msgs__msg__LegInfo(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LegInfo__ros_msg_type * ros_message = static_cast<const _LegInfo__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: leg_id
  {
    size_t item_size = sizeof(ros_message->leg_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: coxa
  {
    size_t item_size = sizeof(ros_message->coxa);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: femur
  {
    size_t item_size = sizeof(ros_message->femur);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tibia
  {
    size_t item_size = sizeof(ros_message->tibia);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: coxa_radians
  {
    size_t item_size = sizeof(ros_message->coxa_radians);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: femur_radians
  {
    size_t item_size = sizeof(ros_message->femur_radians);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tibia_radians
  {
    size_t item_size = sizeof(ros_message->tibia_radians);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: coxa_offset
  {
    size_t item_size = sizeof(ros_message->coxa_offset);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: femur_offset
  {
    size_t item_size = sizeof(ros_message->femur_offset);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tibia_offset
  {
    size_t item_size = sizeof(ros_message->tibia_offset);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
size_t max_serialized_size_hexapod_msgs__msg__LegInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: leg_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: coxa
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: femur
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: tibia
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: coxa_radians
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: femur_radians
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: tibia_radians
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: coxa_offset
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: femur_offset
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: tibia_offset
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = hexapod_msgs__msg__LegInfo;
    is_plain =
      (
      offsetof(DataType, tibia_offset) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
bool cdr_serialize_key_hexapod_msgs__msg__LegInfo(
  const hexapod_msgs__msg__LegInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: leg_id
  {
    cdr << ros_message->leg_id;
  }

  // Field name: coxa
  {
    cdr << ros_message->coxa;
  }

  // Field name: femur
  {
    cdr << ros_message->femur;
  }

  // Field name: tibia
  {
    cdr << ros_message->tibia;
  }

  // Field name: coxa_radians
  {
    cdr << ros_message->coxa_radians;
  }

  // Field name: femur_radians
  {
    cdr << ros_message->femur_radians;
  }

  // Field name: tibia_radians
  {
    cdr << ros_message->tibia_radians;
  }

  // Field name: coxa_offset
  {
    cdr << ros_message->coxa_offset;
  }

  // Field name: femur_offset
  {
    cdr << ros_message->femur_offset;
  }

  // Field name: tibia_offset
  {
    cdr << ros_message->tibia_offset;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
size_t get_serialized_size_key_hexapod_msgs__msg__LegInfo(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LegInfo__ros_msg_type * ros_message = static_cast<const _LegInfo__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: leg_id
  {
    size_t item_size = sizeof(ros_message->leg_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: coxa
  {
    size_t item_size = sizeof(ros_message->coxa);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: femur
  {
    size_t item_size = sizeof(ros_message->femur);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tibia
  {
    size_t item_size = sizeof(ros_message->tibia);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: coxa_radians
  {
    size_t item_size = sizeof(ros_message->coxa_radians);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: femur_radians
  {
    size_t item_size = sizeof(ros_message->femur_radians);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tibia_radians
  {
    size_t item_size = sizeof(ros_message->tibia_radians);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: coxa_offset
  {
    size_t item_size = sizeof(ros_message->coxa_offset);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: femur_offset
  {
    size_t item_size = sizeof(ros_message->femur_offset);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tibia_offset
  {
    size_t item_size = sizeof(ros_message->tibia_offset);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hexapod_msgs
size_t max_serialized_size_key_hexapod_msgs__msg__LegInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: leg_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: coxa
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: femur
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: tibia
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: coxa_radians
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: femur_radians
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: tibia_radians
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: coxa_offset
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: femur_offset
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: tibia_offset
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = hexapod_msgs__msg__LegInfo;
    is_plain =
      (
      offsetof(DataType, tibia_offset) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _LegInfo__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const hexapod_msgs__msg__LegInfo * ros_message = static_cast<const hexapod_msgs__msg__LegInfo *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_hexapod_msgs__msg__LegInfo(ros_message, cdr);
}

static bool _LegInfo__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  hexapod_msgs__msg__LegInfo * ros_message = static_cast<hexapod_msgs__msg__LegInfo *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_hexapod_msgs__msg__LegInfo(cdr, ros_message);
}

static uint32_t _LegInfo__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_hexapod_msgs__msg__LegInfo(
      untyped_ros_message, 0));
}

static size_t _LegInfo__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_hexapod_msgs__msg__LegInfo(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_LegInfo = {
  "hexapod_msgs::msg",
  "LegInfo",
  _LegInfo__cdr_serialize,
  _LegInfo__cdr_deserialize,
  _LegInfo__get_serialized_size,
  _LegInfo__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _LegInfo__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_LegInfo,
  get_message_typesupport_handle_function,
  &hexapod_msgs__msg__LegInfo__get_type_hash,
  &hexapod_msgs__msg__LegInfo__get_type_description,
  &hexapod_msgs__msg__LegInfo__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, hexapod_msgs, msg, LegInfo)() {
  return &_LegInfo__type_support;
}

#if defined(__cplusplus)
}
#endif
