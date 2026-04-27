// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rto_msgs:msg/MotorReadings.idl
// generated code does not contain a copyright notice
#include "rto_msgs/msg/detail/motor_readings__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
rto_msgs__msg__MotorReadings__init(rto_msgs__msg__MotorReadings * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    rto_msgs__msg__MotorReadings__fini(msg);
    return false;
  }
  // actual_rpm
  // currents_a
  return true;
}

void
rto_msgs__msg__MotorReadings__fini(rto_msgs__msg__MotorReadings * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // actual_rpm
  // currents_a
}

bool
rto_msgs__msg__MotorReadings__are_equal(const rto_msgs__msg__MotorReadings * lhs, const rto_msgs__msg__MotorReadings * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // actual_rpm
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->actual_rpm[i] != rhs->actual_rpm[i]) {
      return false;
    }
  }
  // currents_a
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->currents_a[i] != rhs->currents_a[i]) {
      return false;
    }
  }
  return true;
}

bool
rto_msgs__msg__MotorReadings__copy(
  const rto_msgs__msg__MotorReadings * input,
  rto_msgs__msg__MotorReadings * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // actual_rpm
  for (size_t i = 0; i < 3; ++i) {
    output->actual_rpm[i] = input->actual_rpm[i];
  }
  // currents_a
  for (size_t i = 0; i < 3; ++i) {
    output->currents_a[i] = input->currents_a[i];
  }
  return true;
}

rto_msgs__msg__MotorReadings *
rto_msgs__msg__MotorReadings__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__msg__MotorReadings * msg = (rto_msgs__msg__MotorReadings *)allocator.allocate(sizeof(rto_msgs__msg__MotorReadings), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rto_msgs__msg__MotorReadings));
  bool success = rto_msgs__msg__MotorReadings__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rto_msgs__msg__MotorReadings__destroy(rto_msgs__msg__MotorReadings * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rto_msgs__msg__MotorReadings__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rto_msgs__msg__MotorReadings__Sequence__init(rto_msgs__msg__MotorReadings__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__msg__MotorReadings * data = NULL;

  if (size) {
    data = (rto_msgs__msg__MotorReadings *)allocator.zero_allocate(size, sizeof(rto_msgs__msg__MotorReadings), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rto_msgs__msg__MotorReadings__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rto_msgs__msg__MotorReadings__fini(&data[i - 1]);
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
rto_msgs__msg__MotorReadings__Sequence__fini(rto_msgs__msg__MotorReadings__Sequence * array)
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
      rto_msgs__msg__MotorReadings__fini(&array->data[i]);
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

rto_msgs__msg__MotorReadings__Sequence *
rto_msgs__msg__MotorReadings__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__msg__MotorReadings__Sequence * array = (rto_msgs__msg__MotorReadings__Sequence *)allocator.allocate(sizeof(rto_msgs__msg__MotorReadings__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rto_msgs__msg__MotorReadings__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rto_msgs__msg__MotorReadings__Sequence__destroy(rto_msgs__msg__MotorReadings__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rto_msgs__msg__MotorReadings__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rto_msgs__msg__MotorReadings__Sequence__are_equal(const rto_msgs__msg__MotorReadings__Sequence * lhs, const rto_msgs__msg__MotorReadings__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rto_msgs__msg__MotorReadings__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rto_msgs__msg__MotorReadings__Sequence__copy(
  const rto_msgs__msg__MotorReadings__Sequence * input,
  rto_msgs__msg__MotorReadings__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rto_msgs__msg__MotorReadings);
    rto_msgs__msg__MotorReadings * data =
      (rto_msgs__msg__MotorReadings *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rto_msgs__msg__MotorReadings__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          rto_msgs__msg__MotorReadings__fini(&data[i]);
        }
        free(data);
        return false;
      }
    }
    output->data = data;
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rto_msgs__msg__MotorReadings__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
