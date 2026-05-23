// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice
#include "hexapod_msgs/msg/detail/leg_info__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
hexapod_msgs__msg__LegInfo__init(hexapod_msgs__msg__LegInfo * msg)
{
  if (!msg) {
    return false;
  }
  // leg_id
  // coxa
  // femur
  // tibia
  // coxa_radians
  // femur_radians
  // tibia_radians
  // coxa_offset
  // femur_offset
  // tibia_offset
  return true;
}

void
hexapod_msgs__msg__LegInfo__fini(hexapod_msgs__msg__LegInfo * msg)
{
  if (!msg) {
    return;
  }
  // leg_id
  // coxa
  // femur
  // tibia
  // coxa_radians
  // femur_radians
  // tibia_radians
  // coxa_offset
  // femur_offset
  // tibia_offset
}

bool
hexapod_msgs__msg__LegInfo__are_equal(const hexapod_msgs__msg__LegInfo * lhs, const hexapod_msgs__msg__LegInfo * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // leg_id
  if (lhs->leg_id != rhs->leg_id) {
    return false;
  }
  // coxa
  if (lhs->coxa != rhs->coxa) {
    return false;
  }
  // femur
  if (lhs->femur != rhs->femur) {
    return false;
  }
  // tibia
  if (lhs->tibia != rhs->tibia) {
    return false;
  }
  // coxa_radians
  if (lhs->coxa_radians != rhs->coxa_radians) {
    return false;
  }
  // femur_radians
  if (lhs->femur_radians != rhs->femur_radians) {
    return false;
  }
  // tibia_radians
  if (lhs->tibia_radians != rhs->tibia_radians) {
    return false;
  }
  // coxa_offset
  if (lhs->coxa_offset != rhs->coxa_offset) {
    return false;
  }
  // femur_offset
  if (lhs->femur_offset != rhs->femur_offset) {
    return false;
  }
  // tibia_offset
  if (lhs->tibia_offset != rhs->tibia_offset) {
    return false;
  }
  return true;
}

bool
hexapod_msgs__msg__LegInfo__copy(
  const hexapod_msgs__msg__LegInfo * input,
  hexapod_msgs__msg__LegInfo * output)
{
  if (!input || !output) {
    return false;
  }
  // leg_id
  output->leg_id = input->leg_id;
  // coxa
  output->coxa = input->coxa;
  // femur
  output->femur = input->femur;
  // tibia
  output->tibia = input->tibia;
  // coxa_radians
  output->coxa_radians = input->coxa_radians;
  // femur_radians
  output->femur_radians = input->femur_radians;
  // tibia_radians
  output->tibia_radians = input->tibia_radians;
  // coxa_offset
  output->coxa_offset = input->coxa_offset;
  // femur_offset
  output->femur_offset = input->femur_offset;
  // tibia_offset
  output->tibia_offset = input->tibia_offset;
  return true;
}

hexapod_msgs__msg__LegInfo *
hexapod_msgs__msg__LegInfo__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hexapod_msgs__msg__LegInfo * msg = (hexapod_msgs__msg__LegInfo *)allocator.allocate(sizeof(hexapod_msgs__msg__LegInfo), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(hexapod_msgs__msg__LegInfo));
  bool success = hexapod_msgs__msg__LegInfo__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
hexapod_msgs__msg__LegInfo__destroy(hexapod_msgs__msg__LegInfo * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    hexapod_msgs__msg__LegInfo__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
hexapod_msgs__msg__LegInfo__Sequence__init(hexapod_msgs__msg__LegInfo__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hexapod_msgs__msg__LegInfo * data = NULL;

  if (size) {
    data = (hexapod_msgs__msg__LegInfo *)allocator.zero_allocate(size, sizeof(hexapod_msgs__msg__LegInfo), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = hexapod_msgs__msg__LegInfo__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        hexapod_msgs__msg__LegInfo__fini(&data[i - 1]);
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
hexapod_msgs__msg__LegInfo__Sequence__fini(hexapod_msgs__msg__LegInfo__Sequence * array)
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
      hexapod_msgs__msg__LegInfo__fini(&array->data[i]);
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

hexapod_msgs__msg__LegInfo__Sequence *
hexapod_msgs__msg__LegInfo__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hexapod_msgs__msg__LegInfo__Sequence * array = (hexapod_msgs__msg__LegInfo__Sequence *)allocator.allocate(sizeof(hexapod_msgs__msg__LegInfo__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = hexapod_msgs__msg__LegInfo__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
hexapod_msgs__msg__LegInfo__Sequence__destroy(hexapod_msgs__msg__LegInfo__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    hexapod_msgs__msg__LegInfo__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
hexapod_msgs__msg__LegInfo__Sequence__are_equal(const hexapod_msgs__msg__LegInfo__Sequence * lhs, const hexapod_msgs__msg__LegInfo__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!hexapod_msgs__msg__LegInfo__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
hexapod_msgs__msg__LegInfo__Sequence__copy(
  const hexapod_msgs__msg__LegInfo__Sequence * input,
  hexapod_msgs__msg__LegInfo__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(hexapod_msgs__msg__LegInfo);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    hexapod_msgs__msg__LegInfo * data =
      (hexapod_msgs__msg__LegInfo *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!hexapod_msgs__msg__LegInfo__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          hexapod_msgs__msg__LegInfo__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!hexapod_msgs__msg__LegInfo__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
