// generated from rosidl_generator_c/resource/idl__type_support.h.em
// with input from robotic_arm_msgs:srv/EditValidatedPositions.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/edit_validated_positions.h"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__EDIT_VALIDATED_POSITIONS__TYPE_SUPPORT_H_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__EDIT_VALIDATED_POSITIONS__TYPE_SUPPORT_H_

#include "rosidl_typesupport_interface/macros.h"

#include "robotic_arm_msgs/msg/rosidl_generator_c__visibility_control.h"

#ifdef __cplusplus
extern "C"
{
#endif

#include "rosidl_runtime_c/message_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  robotic_arm_msgs,
  srv,
  EditValidatedPositions_Request
)(void);

// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  robotic_arm_msgs,
  srv,
  EditValidatedPositions_Response
)(void);

// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  robotic_arm_msgs,
  srv,
  EditValidatedPositions_Event
)(void);

#include "rosidl_runtime_c/service_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
  rosidl_typesupport_c,
  robotic_arm_msgs,
  srv,
  EditValidatedPositions
)(void);

// Forward declare the function to create a service event message for this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  robotic_arm_msgs,
  srv,
  EditValidatedPositions
)(
  const rosidl_service_introspection_info_t * info,
  rcutils_allocator_t * allocator,
  const void * request_message,
  const void * response_message);

// Forward declare the function to destroy a service event message for this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  robotic_arm_msgs,
  srv,
  EditValidatedPositions
)(
  void * event_msg,
  rcutils_allocator_t * allocator);

#ifdef __cplusplus
}
#endif

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__EDIT_VALIDATED_POSITIONS__TYPE_SUPPORT_H_
