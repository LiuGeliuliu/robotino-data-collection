// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rto_msgs:srv/ResetOdometry.idl
// generated code does not contain a copyright notice
#include "rto_msgs/srv/detail/reset_odometry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
rto_msgs__srv__ResetOdometry_Request__init(rto_msgs__srv__ResetOdometry_Request * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  // phi
  return true;
}

void
rto_msgs__srv__ResetOdometry_Request__fini(rto_msgs__srv__ResetOdometry_Request * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
  // phi
}

bool
rto_msgs__srv__ResetOdometry_Request__are_equal(const rto_msgs__srv__ResetOdometry_Request * lhs, const rto_msgs__srv__ResetOdometry_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // phi
  if (lhs->phi != rhs->phi) {
    return false;
  }
  return true;
}

bool
rto_msgs__srv__ResetOdometry_Request__copy(
  const rto_msgs__srv__ResetOdometry_Request * input,
  rto_msgs__srv__ResetOdometry_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // phi
  output->phi = input->phi;
  return true;
}

rto_msgs__srv__ResetOdometry_Request *
rto_msgs__srv__ResetOdometry_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__ResetOdometry_Request * msg = (rto_msgs__srv__ResetOdometry_Request *)allocator.allocate(sizeof(rto_msgs__srv__ResetOdometry_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rto_msgs__srv__ResetOdometry_Request));
  bool success = rto_msgs__srv__ResetOdometry_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rto_msgs__srv__ResetOdometry_Request__destroy(rto_msgs__srv__ResetOdometry_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rto_msgs__srv__ResetOdometry_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rto_msgs__srv__ResetOdometry_Request__Sequence__init(rto_msgs__srv__ResetOdometry_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__ResetOdometry_Request * data = NULL;

  if (size) {
    data = (rto_msgs__srv__ResetOdometry_Request *)allocator.zero_allocate(size, sizeof(rto_msgs__srv__ResetOdometry_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rto_msgs__srv__ResetOdometry_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rto_msgs__srv__ResetOdometry_Request__fini(&data[i - 1]);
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
rto_msgs__srv__ResetOdometry_Request__Sequence__fini(rto_msgs__srv__ResetOdometry_Request__Sequence * array)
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
      rto_msgs__srv__ResetOdometry_Request__fini(&array->data[i]);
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

rto_msgs__srv__ResetOdometry_Request__Sequence *
rto_msgs__srv__ResetOdometry_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__ResetOdometry_Request__Sequence * array = (rto_msgs__srv__ResetOdometry_Request__Sequence *)allocator.allocate(sizeof(rto_msgs__srv__ResetOdometry_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rto_msgs__srv__ResetOdometry_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rto_msgs__srv__ResetOdometry_Request__Sequence__destroy(rto_msgs__srv__ResetOdometry_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rto_msgs__srv__ResetOdometry_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rto_msgs__srv__ResetOdometry_Request__Sequence__are_equal(const rto_msgs__srv__ResetOdometry_Request__Sequence * lhs, const rto_msgs__srv__ResetOdometry_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rto_msgs__srv__ResetOdometry_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rto_msgs__srv__ResetOdometry_Request__Sequence__copy(
  const rto_msgs__srv__ResetOdometry_Request__Sequence * input,
  rto_msgs__srv__ResetOdometry_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rto_msgs__srv__ResetOdometry_Request);
    rto_msgs__srv__ResetOdometry_Request * data =
      (rto_msgs__srv__ResetOdometry_Request *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rto_msgs__srv__ResetOdometry_Request__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          rto_msgs__srv__ResetOdometry_Request__fini(&data[i]);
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
    if (!rto_msgs__srv__ResetOdometry_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
rto_msgs__srv__ResetOdometry_Response__init(rto_msgs__srv__ResetOdometry_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  return true;
}

void
rto_msgs__srv__ResetOdometry_Response__fini(rto_msgs__srv__ResetOdometry_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
}

bool
rto_msgs__srv__ResetOdometry_Response__are_equal(const rto_msgs__srv__ResetOdometry_Response * lhs, const rto_msgs__srv__ResetOdometry_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  return true;
}

bool
rto_msgs__srv__ResetOdometry_Response__copy(
  const rto_msgs__srv__ResetOdometry_Response * input,
  rto_msgs__srv__ResetOdometry_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  return true;
}

rto_msgs__srv__ResetOdometry_Response *
rto_msgs__srv__ResetOdometry_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__ResetOdometry_Response * msg = (rto_msgs__srv__ResetOdometry_Response *)allocator.allocate(sizeof(rto_msgs__srv__ResetOdometry_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rto_msgs__srv__ResetOdometry_Response));
  bool success = rto_msgs__srv__ResetOdometry_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rto_msgs__srv__ResetOdometry_Response__destroy(rto_msgs__srv__ResetOdometry_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rto_msgs__srv__ResetOdometry_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rto_msgs__srv__ResetOdometry_Response__Sequence__init(rto_msgs__srv__ResetOdometry_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__ResetOdometry_Response * data = NULL;

  if (size) {
    data = (rto_msgs__srv__ResetOdometry_Response *)allocator.zero_allocate(size, sizeof(rto_msgs__srv__ResetOdometry_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rto_msgs__srv__ResetOdometry_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rto_msgs__srv__ResetOdometry_Response__fini(&data[i - 1]);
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
rto_msgs__srv__ResetOdometry_Response__Sequence__fini(rto_msgs__srv__ResetOdometry_Response__Sequence * array)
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
      rto_msgs__srv__ResetOdometry_Response__fini(&array->data[i]);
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

rto_msgs__srv__ResetOdometry_Response__Sequence *
rto_msgs__srv__ResetOdometry_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__ResetOdometry_Response__Sequence * array = (rto_msgs__srv__ResetOdometry_Response__Sequence *)allocator.allocate(sizeof(rto_msgs__srv__ResetOdometry_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rto_msgs__srv__ResetOdometry_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rto_msgs__srv__ResetOdometry_Response__Sequence__destroy(rto_msgs__srv__ResetOdometry_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rto_msgs__srv__ResetOdometry_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rto_msgs__srv__ResetOdometry_Response__Sequence__are_equal(const rto_msgs__srv__ResetOdometry_Response__Sequence * lhs, const rto_msgs__srv__ResetOdometry_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rto_msgs__srv__ResetOdometry_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rto_msgs__srv__ResetOdometry_Response__Sequence__copy(
  const rto_msgs__srv__ResetOdometry_Response__Sequence * input,
  rto_msgs__srv__ResetOdometry_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rto_msgs__srv__ResetOdometry_Response);
    rto_msgs__srv__ResetOdometry_Response * data =
      (rto_msgs__srv__ResetOdometry_Response *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rto_msgs__srv__ResetOdometry_Response__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          rto_msgs__srv__ResetOdometry_Response__fini(&data[i]);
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
    if (!rto_msgs__srv__ResetOdometry_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
