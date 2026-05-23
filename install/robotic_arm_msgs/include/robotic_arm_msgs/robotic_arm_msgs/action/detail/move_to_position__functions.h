// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from robotic_arm_msgs:action/MoveToPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/action/move_to_position.h"


#ifndef ROBOTIC_ARM_MSGS__ACTION__DETAIL__MOVE_TO_POSITION__FUNCTIONS_H_
#define ROBOTIC_ARM_MSGS__ACTION__DETAIL__MOVE_TO_POSITION__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "robotic_arm_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "robotic_arm_msgs/action/detail/move_to_position__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition__get_type_hash(
  const rosidl_action_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition__get_type_description(
  const rosidl_action_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition__get_individual_type_description_source(
  const rosidl_action_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition__get_type_description_sources(
  const rosidl_action_type_support_t * type_support);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_Goal
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Goal__init(robotic_arm_msgs__action__MoveToPosition_Goal * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Goal__fini(robotic_arm_msgs__action__MoveToPosition_Goal * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_Goal *
robotic_arm_msgs__action__MoveToPosition_Goal__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Goal__destroy(robotic_arm_msgs__action__MoveToPosition_Goal * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Goal__are_equal(const robotic_arm_msgs__action__MoveToPosition_Goal * lhs, const robotic_arm_msgs__action__MoveToPosition_Goal * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Goal__copy(
  const robotic_arm_msgs__action__MoveToPosition_Goal * input,
  robotic_arm_msgs__action__MoveToPosition_Goal * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_Goal__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_Goal__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_Goal__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_Goal__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__init(robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence *
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Goal__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_Goal__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_Result
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Result__init(robotic_arm_msgs__action__MoveToPosition_Result * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Result__fini(robotic_arm_msgs__action__MoveToPosition_Result * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_Result *
robotic_arm_msgs__action__MoveToPosition_Result__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Result__destroy(robotic_arm_msgs__action__MoveToPosition_Result * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Result__are_equal(const robotic_arm_msgs__action__MoveToPosition_Result * lhs, const robotic_arm_msgs__action__MoveToPosition_Result * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Result__copy(
  const robotic_arm_msgs__action__MoveToPosition_Result * input,
  robotic_arm_msgs__action__MoveToPosition_Result * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_Result__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_Result__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_Result__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_Result__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Result__Sequence__init(robotic_arm_msgs__action__MoveToPosition_Result__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Result__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_Result__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_Result__Sequence *
robotic_arm_msgs__action__MoveToPosition_Result__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Result__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_Result__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Result__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_Result__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_Result__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Result__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_Result__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_Result__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_Feedback
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Feedback__init(robotic_arm_msgs__action__MoveToPosition_Feedback * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Feedback__fini(robotic_arm_msgs__action__MoveToPosition_Feedback * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_Feedback *
robotic_arm_msgs__action__MoveToPosition_Feedback__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Feedback__destroy(robotic_arm_msgs__action__MoveToPosition_Feedback * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Feedback__are_equal(const robotic_arm_msgs__action__MoveToPosition_Feedback * lhs, const robotic_arm_msgs__action__MoveToPosition_Feedback * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Feedback__copy(
  const robotic_arm_msgs__action__MoveToPosition_Feedback * input,
  robotic_arm_msgs__action__MoveToPosition_Feedback * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_Feedback__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_Feedback__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_Feedback__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_Feedback__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__init(robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence *
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_Feedback__Sequence * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_SendGoal__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_SendGoal__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_SendGoal__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__init(robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__fini(robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__destroy(robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__are_equal(const robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * lhs, const robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__copy(
  const robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * input,
  robotic_arm_msgs__action__MoveToPosition_SendGoal_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__init(robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_SendGoal_Request__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__init(robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__fini(robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__destroy(robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__are_equal(const robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * lhs, const robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__copy(
  const robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * input,
  robotic_arm_msgs__action__MoveToPosition_SendGoal_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__init(robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_SendGoal_Response__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__init(robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__fini(robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__destroy(robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__are_equal(const robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * lhs, const robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__copy(
  const robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * input,
  robotic_arm_msgs__action__MoveToPosition_SendGoal_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__init(robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence *
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_SendGoal_Event__Sequence * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_GetResult__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_GetResult__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_GetResult__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__init(robotic_arm_msgs__action__MoveToPosition_GetResult_Request * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__fini(robotic_arm_msgs__action__MoveToPosition_GetResult_Request * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_GetResult_Request *
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__destroy(robotic_arm_msgs__action__MoveToPosition_GetResult_Request * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__are_equal(const robotic_arm_msgs__action__MoveToPosition_GetResult_Request * lhs, const robotic_arm_msgs__action__MoveToPosition_GetResult_Request * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__copy(
  const robotic_arm_msgs__action__MoveToPosition_GetResult_Request * input,
  robotic_arm_msgs__action__MoveToPosition_GetResult_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__init(robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_GetResult_Request__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__init(robotic_arm_msgs__action__MoveToPosition_GetResult_Response * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__fini(robotic_arm_msgs__action__MoveToPosition_GetResult_Response * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_GetResult_Response *
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__destroy(robotic_arm_msgs__action__MoveToPosition_GetResult_Response * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__are_equal(const robotic_arm_msgs__action__MoveToPosition_GetResult_Response * lhs, const robotic_arm_msgs__action__MoveToPosition_GetResult_Response * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__copy(
  const robotic_arm_msgs__action__MoveToPosition_GetResult_Response * input,
  robotic_arm_msgs__action__MoveToPosition_GetResult_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__init(robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_GetResult_Response__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__init(robotic_arm_msgs__action__MoveToPosition_GetResult_Event * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__fini(robotic_arm_msgs__action__MoveToPosition_GetResult_Event * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_GetResult_Event *
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__destroy(robotic_arm_msgs__action__MoveToPosition_GetResult_Event * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__are_equal(const robotic_arm_msgs__action__MoveToPosition_GetResult_Event * lhs, const robotic_arm_msgs__action__MoveToPosition_GetResult_Event * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__copy(
  const robotic_arm_msgs__action__MoveToPosition_GetResult_Event * input,
  robotic_arm_msgs__action__MoveToPosition_GetResult_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__init(robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence *
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_GetResult_Event__Sequence * output);

/// Initialize action/MoveToPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage
 * )) before or use
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__init(robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * msg);

/// Finalize action/MoveToPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__fini(robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * msg);

/// Create action/MoveToPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage *
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__create(void);

/// Destroy action/MoveToPosition message.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__destroy(robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * msg);

/// Check for action/MoveToPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__are_equal(const robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * lhs, const robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * rhs);

/// Copy a action/MoveToPosition message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__copy(
  const robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * input,
  robotic_arm_msgs__action__MoveToPosition_FeedbackMessage * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/MoveToPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__init(robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__fini(robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * array);

/// Create array of action/MoveToPosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence *
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/MoveToPosition messages.
/**
 * It calls
 * robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__destroy(robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * array);

/// Check for action/MoveToPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__are_equal(const robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * lhs, const robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/MoveToPosition messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence__copy(
  const robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * input,
  robotic_arm_msgs__action__MoveToPosition_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ROBOTIC_ARM_MSGS__ACTION__DETAIL__MOVE_TO_POSITION__FUNCTIONS_H_
