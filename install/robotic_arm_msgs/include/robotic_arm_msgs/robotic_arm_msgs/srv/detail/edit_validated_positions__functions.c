// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from robotic_arm_msgs:srv/EditValidatedPositions.idl
// generated code does not contain a copyright notice
#include "robotic_arm_msgs/srv/detail/edit_validated_positions__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `name`
// Member `new_name`
#include "rosidl_runtime_c/string_functions.h"
// Member `state`
#include "sensor_msgs/msg/detail/joint_state__functions.h"

bool
robotic_arm_msgs__srv__EditValidatedPositions_Request__init(robotic_arm_msgs__srv__EditValidatedPositions_Request * msg)
{
  if (!msg) {
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__init(&msg->name)) {
    robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(msg);
    return false;
  }
  // new_name
  if (!rosidl_runtime_c__String__init(&msg->new_name)) {
    robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(msg);
    return false;
  }
  // edit_type
  // state
  if (!sensor_msgs__msg__JointState__init(&msg->state)) {
    robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(msg);
    return false;
  }
  return true;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(robotic_arm_msgs__srv__EditValidatedPositions_Request * msg)
{
  if (!msg) {
    return;
  }
  // name
  rosidl_runtime_c__String__fini(&msg->name);
  // new_name
  rosidl_runtime_c__String__fini(&msg->new_name);
  // edit_type
  // state
  sensor_msgs__msg__JointState__fini(&msg->state);
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Request__are_equal(const robotic_arm_msgs__srv__EditValidatedPositions_Request * lhs, const robotic_arm_msgs__srv__EditValidatedPositions_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->name), &(rhs->name)))
  {
    return false;
  }
  // new_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->new_name), &(rhs->new_name)))
  {
    return false;
  }
  // edit_type
  if (lhs->edit_type != rhs->edit_type) {
    return false;
  }
  // state
  if (!sensor_msgs__msg__JointState__are_equal(
      &(lhs->state), &(rhs->state)))
  {
    return false;
  }
  return true;
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Request__copy(
  const robotic_arm_msgs__srv__EditValidatedPositions_Request * input,
  robotic_arm_msgs__srv__EditValidatedPositions_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__copy(
      &(input->name), &(output->name)))
  {
    return false;
  }
  // new_name
  if (!rosidl_runtime_c__String__copy(
      &(input->new_name), &(output->new_name)))
  {
    return false;
  }
  // edit_type
  output->edit_type = input->edit_type;
  // state
  if (!sensor_msgs__msg__JointState__copy(
      &(input->state), &(output->state)))
  {
    return false;
  }
  return true;
}

robotic_arm_msgs__srv__EditValidatedPositions_Request *
robotic_arm_msgs__srv__EditValidatedPositions_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Request * msg = (robotic_arm_msgs__srv__EditValidatedPositions_Request *)allocator.allocate(sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Request));
  bool success = robotic_arm_msgs__srv__EditValidatedPositions_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Request__destroy(robotic_arm_msgs__srv__EditValidatedPositions_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__init(robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Request * data = NULL;

  if (size) {
    data = (robotic_arm_msgs__srv__EditValidatedPositions_Request *)allocator.zero_allocate(size, sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = robotic_arm_msgs__srv__EditValidatedPositions_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__fini(robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence *
robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * array = (robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence *)allocator.allocate(sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__destroy(robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__are_equal(const robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * lhs, const robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!robotic_arm_msgs__srv__EditValidatedPositions_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__copy(
  const robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * input,
  robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    robotic_arm_msgs__srv__EditValidatedPositions_Request * data =
      (robotic_arm_msgs__srv__EditValidatedPositions_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!robotic_arm_msgs__srv__EditValidatedPositions_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          robotic_arm_msgs__srv__EditValidatedPositions_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!robotic_arm_msgs__srv__EditValidatedPositions_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
robotic_arm_msgs__srv__EditValidatedPositions_Response__init(robotic_arm_msgs__srv__EditValidatedPositions_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  return true;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Response__fini(robotic_arm_msgs__srv__EditValidatedPositions_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Response__are_equal(const robotic_arm_msgs__srv__EditValidatedPositions_Response * lhs, const robotic_arm_msgs__srv__EditValidatedPositions_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  return true;
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Response__copy(
  const robotic_arm_msgs__srv__EditValidatedPositions_Response * input,
  robotic_arm_msgs__srv__EditValidatedPositions_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  output->result = input->result;
  return true;
}

robotic_arm_msgs__srv__EditValidatedPositions_Response *
robotic_arm_msgs__srv__EditValidatedPositions_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Response * msg = (robotic_arm_msgs__srv__EditValidatedPositions_Response *)allocator.allocate(sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Response));
  bool success = robotic_arm_msgs__srv__EditValidatedPositions_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Response__destroy(robotic_arm_msgs__srv__EditValidatedPositions_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    robotic_arm_msgs__srv__EditValidatedPositions_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__init(robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Response * data = NULL;

  if (size) {
    data = (robotic_arm_msgs__srv__EditValidatedPositions_Response *)allocator.zero_allocate(size, sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = robotic_arm_msgs__srv__EditValidatedPositions_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        robotic_arm_msgs__srv__EditValidatedPositions_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__fini(robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      robotic_arm_msgs__srv__EditValidatedPositions_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence *
robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * array = (robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence *)allocator.allocate(sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__destroy(robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__are_equal(const robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * lhs, const robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!robotic_arm_msgs__srv__EditValidatedPositions_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__copy(
  const robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * input,
  robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    robotic_arm_msgs__srv__EditValidatedPositions_Response * data =
      (robotic_arm_msgs__srv__EditValidatedPositions_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!robotic_arm_msgs__srv__EditValidatedPositions_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          robotic_arm_msgs__srv__EditValidatedPositions_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!robotic_arm_msgs__srv__EditValidatedPositions_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "robotic_arm_msgs/srv/detail/edit_validated_positions__functions.h"

bool
robotic_arm_msgs__srv__EditValidatedPositions_Event__init(robotic_arm_msgs__srv__EditValidatedPositions_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(msg);
    return false;
  }
  // request
  if (!robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__init(&msg->request, 0)) {
    robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(msg);
    return false;
  }
  // response
  if (!robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__init(&msg->response, 0)) {
    robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(msg);
    return false;
  }
  return true;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(robotic_arm_msgs__srv__EditValidatedPositions_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__fini(&msg->request);
  // response
  robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__fini(&msg->response);
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Event__are_equal(const robotic_arm_msgs__srv__EditValidatedPositions_Event * lhs, const robotic_arm_msgs__srv__EditValidatedPositions_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Event__copy(
  const robotic_arm_msgs__srv__EditValidatedPositions_Event * input,
  robotic_arm_msgs__srv__EditValidatedPositions_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!robotic_arm_msgs__srv__EditValidatedPositions_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!robotic_arm_msgs__srv__EditValidatedPositions_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

robotic_arm_msgs__srv__EditValidatedPositions_Event *
robotic_arm_msgs__srv__EditValidatedPositions_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Event * msg = (robotic_arm_msgs__srv__EditValidatedPositions_Event *)allocator.allocate(sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Event));
  bool success = robotic_arm_msgs__srv__EditValidatedPositions_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Event__destroy(robotic_arm_msgs__srv__EditValidatedPositions_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__init(robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Event * data = NULL;

  if (size) {
    data = (robotic_arm_msgs__srv__EditValidatedPositions_Event *)allocator.zero_allocate(size, sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = robotic_arm_msgs__srv__EditValidatedPositions_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__fini(robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence *
robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * array = (robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence *)allocator.allocate(sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__destroy(robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__are_equal(const robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * lhs, const robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!robotic_arm_msgs__srv__EditValidatedPositions_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence__copy(
  const robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * input,
  robotic_arm_msgs__srv__EditValidatedPositions_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(robotic_arm_msgs__srv__EditValidatedPositions_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    robotic_arm_msgs__srv__EditValidatedPositions_Event * data =
      (robotic_arm_msgs__srv__EditValidatedPositions_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!robotic_arm_msgs__srv__EditValidatedPositions_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          robotic_arm_msgs__srv__EditValidatedPositions_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!robotic_arm_msgs__srv__EditValidatedPositions_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
