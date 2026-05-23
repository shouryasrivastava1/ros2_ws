// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robotic_arm_msgs:srv/ValidatePosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/validate_position.h"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__STRUCT_H_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'position_name'
#include "rosidl_runtime_c/string.h"
// Member 'state'
#include "sensor_msgs/msg/detail/joint_state__struct.h"

/// Struct defined in srv/ValidatePosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__srv__ValidatePosition_Request
{
  rosidl_runtime_c__String position_name;
  sensor_msgs__msg__JointState state;
} robotic_arm_msgs__srv__ValidatePosition_Request;

// Struct for a sequence of robotic_arm_msgs__srv__ValidatePosition_Request.
typedef struct robotic_arm_msgs__srv__ValidatePosition_Request__Sequence
{
  robotic_arm_msgs__srv__ValidatePosition_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__srv__ValidatePosition_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/ValidatePosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__srv__ValidatePosition_Response
{
  bool result;
} robotic_arm_msgs__srv__ValidatePosition_Response;

// Struct for a sequence of robotic_arm_msgs__srv__ValidatePosition_Response.
typedef struct robotic_arm_msgs__srv__ValidatePosition_Response__Sequence
{
  robotic_arm_msgs__srv__ValidatePosition_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__srv__ValidatePosition_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  robotic_arm_msgs__srv__ValidatePosition_Event__request__MAX_SIZE = 1
};
// response
enum
{
  robotic_arm_msgs__srv__ValidatePosition_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/ValidatePosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__srv__ValidatePosition_Event
{
  service_msgs__msg__ServiceEventInfo info;
  robotic_arm_msgs__srv__ValidatePosition_Request__Sequence request;
  robotic_arm_msgs__srv__ValidatePosition_Response__Sequence response;
} robotic_arm_msgs__srv__ValidatePosition_Event;

// Struct for a sequence of robotic_arm_msgs__srv__ValidatePosition_Event.
typedef struct robotic_arm_msgs__srv__ValidatePosition_Event__Sequence
{
  robotic_arm_msgs__srv__ValidatePosition_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__srv__ValidatePosition_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__STRUCT_H_
