// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from robotic_arm_msgs:srv/ValidatePosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robotic_arm_msgs/srv/validate_position.h"


#ifndef ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__FUNCTIONS_H_
#define ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__FUNCTIONS_H_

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

#include "robotic_arm_msgs/srv/detail/validate_position__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__srv__ValidatePosition__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__srv__ValidatePosition__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__srv__ValidatePosition__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__srv__ValidatePosition__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize srv/ValidatePosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__srv__ValidatePosition_Request
 * )) before or use
 * robotic_arm_msgs__srv__ValidatePosition_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Request__init(robotic_arm_msgs__srv__ValidatePosition_Request * msg);

/// Finalize srv/ValidatePosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Request__fini(robotic_arm_msgs__srv__ValidatePosition_Request * msg);

/// Create srv/ValidatePosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__srv__ValidatePosition_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__srv__ValidatePosition_Request *
robotic_arm_msgs__srv__ValidatePosition_Request__create(void);

/// Destroy srv/ValidatePosition message.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Request__destroy(robotic_arm_msgs__srv__ValidatePosition_Request * msg);

/// Check for srv/ValidatePosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Request__are_equal(const robotic_arm_msgs__srv__ValidatePosition_Request * lhs, const robotic_arm_msgs__srv__ValidatePosition_Request * rhs);

/// Copy a srv/ValidatePosition message.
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
robotic_arm_msgs__srv__ValidatePosition_Request__copy(
  const robotic_arm_msgs__srv__ValidatePosition_Request * input,
  robotic_arm_msgs__srv__ValidatePosition_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__srv__ValidatePosition_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__srv__ValidatePosition_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__srv__ValidatePosition_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__srv__ValidatePosition_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/ValidatePosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__srv__ValidatePosition_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__init(robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * array, size_t size);

/// Finalize array of srv/ValidatePosition messages.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__fini(robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * array);

/// Create array of srv/ValidatePosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence *
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__create(size_t size);

/// Destroy array of srv/ValidatePosition messages.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__destroy(robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * array);

/// Check for srv/ValidatePosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__are_equal(const robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * lhs, const robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * rhs);

/// Copy an array of srv/ValidatePosition messages.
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
robotic_arm_msgs__srv__ValidatePosition_Request__Sequence__copy(
  const robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * input,
  robotic_arm_msgs__srv__ValidatePosition_Request__Sequence * output);

/// Initialize srv/ValidatePosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__srv__ValidatePosition_Response
 * )) before or use
 * robotic_arm_msgs__srv__ValidatePosition_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Response__init(robotic_arm_msgs__srv__ValidatePosition_Response * msg);

/// Finalize srv/ValidatePosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Response__fini(robotic_arm_msgs__srv__ValidatePosition_Response * msg);

/// Create srv/ValidatePosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__srv__ValidatePosition_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__srv__ValidatePosition_Response *
robotic_arm_msgs__srv__ValidatePosition_Response__create(void);

/// Destroy srv/ValidatePosition message.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Response__destroy(robotic_arm_msgs__srv__ValidatePosition_Response * msg);

/// Check for srv/ValidatePosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Response__are_equal(const robotic_arm_msgs__srv__ValidatePosition_Response * lhs, const robotic_arm_msgs__srv__ValidatePosition_Response * rhs);

/// Copy a srv/ValidatePosition message.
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
robotic_arm_msgs__srv__ValidatePosition_Response__copy(
  const robotic_arm_msgs__srv__ValidatePosition_Response * input,
  robotic_arm_msgs__srv__ValidatePosition_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__srv__ValidatePosition_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__srv__ValidatePosition_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__srv__ValidatePosition_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__srv__ValidatePosition_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/ValidatePosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__srv__ValidatePosition_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__init(robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * array, size_t size);

/// Finalize array of srv/ValidatePosition messages.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__fini(robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * array);

/// Create array of srv/ValidatePosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence *
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__create(size_t size);

/// Destroy array of srv/ValidatePosition messages.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__destroy(robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * array);

/// Check for srv/ValidatePosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__are_equal(const robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * lhs, const robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * rhs);

/// Copy an array of srv/ValidatePosition messages.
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
robotic_arm_msgs__srv__ValidatePosition_Response__Sequence__copy(
  const robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * input,
  robotic_arm_msgs__srv__ValidatePosition_Response__Sequence * output);

/// Initialize srv/ValidatePosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robotic_arm_msgs__srv__ValidatePosition_Event
 * )) before or use
 * robotic_arm_msgs__srv__ValidatePosition_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Event__init(robotic_arm_msgs__srv__ValidatePosition_Event * msg);

/// Finalize srv/ValidatePosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Event__fini(robotic_arm_msgs__srv__ValidatePosition_Event * msg);

/// Create srv/ValidatePosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robotic_arm_msgs__srv__ValidatePosition_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__srv__ValidatePosition_Event *
robotic_arm_msgs__srv__ValidatePosition_Event__create(void);

/// Destroy srv/ValidatePosition message.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Event__destroy(robotic_arm_msgs__srv__ValidatePosition_Event * msg);

/// Check for srv/ValidatePosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Event__are_equal(const robotic_arm_msgs__srv__ValidatePosition_Event * lhs, const robotic_arm_msgs__srv__ValidatePosition_Event * rhs);

/// Copy a srv/ValidatePosition message.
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
robotic_arm_msgs__srv__ValidatePosition_Event__copy(
  const robotic_arm_msgs__srv__ValidatePosition_Event * input,
  robotic_arm_msgs__srv__ValidatePosition_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_type_hash_t *
robotic_arm_msgs__srv__ValidatePosition_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeDescription *
robotic_arm_msgs__srv__ValidatePosition_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource *
robotic_arm_msgs__srv__ValidatePosition_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
robotic_arm_msgs__srv__ValidatePosition_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/ValidatePosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * robotic_arm_msgs__srv__ValidatePosition_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__init(robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * array, size_t size);

/// Finalize array of srv/ValidatePosition messages.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__fini(robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * array);

/// Create array of srv/ValidatePosition messages.
/**
 * It allocates the memory for the array and calls
 * robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence *
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__create(size_t size);

/// Destroy array of srv/ValidatePosition messages.
/**
 * It calls
 * robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
void
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__destroy(robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * array);

/// Check for srv/ValidatePosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robotic_arm_msgs
bool
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__are_equal(const robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * lhs, const robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * rhs);

/// Copy an array of srv/ValidatePosition messages.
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
robotic_arm_msgs__srv__ValidatePosition_Event__Sequence__copy(
  const robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * input,
  robotic_arm_msgs__srv__ValidatePosition_Event__Sequence * output);
#ifdef __cplusplus
}
#endif

#endif  // ROBOTIC_ARM_MSGS__SRV__DETAIL__VALIDATE_POSITION__FUNCTIONS_H_
