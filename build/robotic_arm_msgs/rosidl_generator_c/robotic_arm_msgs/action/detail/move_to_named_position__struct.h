// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robotic_arm_msgs:action/MoveToNamedPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/action/move_to_named_position.h"


#ifndef ROBOTIC_ARM_MSGS__ACTION__DETAIL__MOVE_TO_NAMED_POSITION__STRUCT_H_
#define ROBOTIC_ARM_MSGS__ACTION__DETAIL__MOVE_TO_NAMED_POSITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'goal_pose'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_Goal
{
  rosidl_runtime_c__String goal_pose;
} robotic_arm_msgs__action__MoveToNamedPosition_Goal;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_Goal.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_Goal__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_Goal__Sequence;

// Constants defined in the message

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_Result
{
  bool result;
} robotic_arm_msgs__action__MoveToNamedPosition_Result;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_Result.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_Result__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'feedback'
#include "sensor_msgs/msg/detail/joint_state__struct.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_Feedback
{
  sensor_msgs__msg__JointState feedback;
} robotic_arm_msgs__action__MoveToNamedPosition_Feedback;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_Feedback.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_Feedback__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "robotic_arm_msgs/action/detail/move_to_named_position__struct.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  robotic_arm_msgs__action__MoveToNamedPosition_Goal goal;
} robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request__Sequence request;
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response__Sequence response;
} robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response
{
  int8_t status;
  robotic_arm_msgs__action__MoveToNamedPosition_Result result;
} robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request__Sequence request;
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response__Sequence response;
} robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.h"

/// Struct defined in action/MoveToNamedPosition in the package robotic_arm_msgs.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  robotic_arm_msgs__action__MoveToNamedPosition_Feedback feedback;
} robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage;

// Struct for a sequence of robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage.
typedef struct robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage__Sequence
{
  robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOTIC_ARM_MSGS__ACTION__DETAIL__MOVE_TO_NAMED_POSITION__STRUCT_H_
