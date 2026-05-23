// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hexapod_msgs/msg/leg_info.h"


#ifndef HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__STRUCT_H_
#define HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/LegInfo in the package hexapod_msgs.
typedef struct hexapod_msgs__msg__LegInfo
{
  int32_t leg_id;
  float coxa;
  float femur;
  float tibia;
  float coxa_radians;
  float femur_radians;
  float tibia_radians;
  int32_t coxa_offset;
  int32_t femur_offset;
  int32_t tibia_offset;
} hexapod_msgs__msg__LegInfo;

// Struct for a sequence of hexapod_msgs__msg__LegInfo.
typedef struct hexapod_msgs__msg__LegInfo__Sequence
{
  hexapod_msgs__msg__LegInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hexapod_msgs__msg__LegInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HEXAPOD_MSGS__MSG__DETAIL__LEG_INFO__STRUCT_H_
