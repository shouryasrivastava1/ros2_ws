// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robotic_arm_msgs:srv/ClearJsonPositionData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/clear_json_position_data.h"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__STRUCT_H_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'empty_data'
#include "std_msgs/msg/detail/empty__struct.h"

/// Struct defined in srv/ClearJsonPositionData in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__srv__ClearJsonPositionData_Request
{
  std_msgs__msg__Empty empty_data;
} robotic_arm_msgs__srv__ClearJsonPositionData_Request;

// Struct for a sequence of robotic_arm_msgs__srv__ClearJsonPositionData_Request.
typedef struct robotic_arm_msgs__srv__ClearJsonPositionData_Request__Sequence
{
  robotic_arm_msgs__srv__ClearJsonPositionData_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__srv__ClearJsonPositionData_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/ClearJsonPositionData in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__srv__ClearJsonPositionData_Response
{
  bool result;
} robotic_arm_msgs__srv__ClearJsonPositionData_Response;

// Struct for a sequence of robotic_arm_msgs__srv__ClearJsonPositionData_Response.
typedef struct robotic_arm_msgs__srv__ClearJsonPositionData_Response__Sequence
{
  robotic_arm_msgs__srv__ClearJsonPositionData_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__srv__ClearJsonPositionData_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  robotic_arm_msgs__srv__ClearJsonPositionData_Event__request__MAX_SIZE = 1
};
// response
enum
{
  robotic_arm_msgs__srv__ClearJsonPositionData_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/ClearJsonPositionData in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__srv__ClearJsonPositionData_Event
{
  service_msgs__msg__ServiceEventInfo info;
  robotic_arm_msgs__srv__ClearJsonPositionData_Request__Sequence request;
  robotic_arm_msgs__srv__ClearJsonPositionData_Response__Sequence response;
} robotic_arm_msgs__srv__ClearJsonPositionData_Event;

// Struct for a sequence of robotic_arm_msgs__srv__ClearJsonPositionData_Event.
typedef struct robotic_arm_msgs__srv__ClearJsonPositionData_Event__Sequence
{
  robotic_arm_msgs__srv__ClearJsonPositionData_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__srv__ClearJsonPositionData_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__CLEAR_JSON_POSITION_DATA__STRUCT_H_
