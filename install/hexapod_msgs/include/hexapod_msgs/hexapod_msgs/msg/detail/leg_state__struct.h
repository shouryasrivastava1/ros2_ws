// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from hexapod_msgs:msg/LegState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hexapod_msgs/msg/leg_state.h"


#ifndef HEXAPOD_MSGS__MSG__DETAIL__LEG_STATE__STRUCT_H_
#define HEXAPOD_MSGS__MSG__DETAIL__LEG_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'state'
#include "hexapod_msgs/msg/detail/leg_info__struct.h"

/// Struct defined in msg/LegState in the package hexapod_msgs.
typedef struct hexapod_msgs__msg__LegState
{
  hexapod_msgs__msg__LegInfo__Sequence state;
} hexapod_msgs__msg__LegState;

// Struct for a sequence of hexapod_msgs__msg__LegState.
typedef struct hexapod_msgs__msg__LegState__Sequence
{
  hexapod_msgs__msg__LegState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hexapod_msgs__msg__LegState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HEXAPOD_MSGS__MSG__DETAIL__LEG_STATE__STRUCT_H_
