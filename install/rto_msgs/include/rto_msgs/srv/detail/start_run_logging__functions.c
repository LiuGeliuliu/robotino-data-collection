// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice
#include "rto_msgs/srv/detail/start_run_logging__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `run_id`
// Member `surface_type`
// Member `trajectory_name`
// Member `trajectory_label`
#include "rosidl_runtime_c/string_functions.h"

bool
rto_msgs__srv__StartRunLogging_Request__init(rto_msgs__srv__StartRunLogging_Request * msg)
{
  if (!msg) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__init(&msg->run_id)) {
    rto_msgs__srv__StartRunLogging_Request__fini(msg);
    return false;
  }
  // run_index
  // surface_type
  if (!rosidl_runtime_c__String__init(&msg->surface_type)) {
    rto_msgs__srv__StartRunLogging_Request__fini(msg);
    return false;
  }
  // trajectory_id
  // trajectory_name
  if (!rosidl_runtime_c__String__init(&msg->trajectory_name)) {
    rto_msgs__srv__StartRunLogging_Request__fini(msg);
    return false;
  }
  // trajectory_label
  if (!rosidl_runtime_c__String__init(&msg->trajectory_label)) {
    rto_msgs__srv__StartRunLogging_Request__fini(msg);
    return false;
  }
  // target_acceleration_mps2
  // repeat_index
  // record_bag
  return true;
}

void
rto_msgs__srv__StartRunLogging_Request__fini(rto_msgs__srv__StartRunLogging_Request * msg)
{
  if (!msg) {
    return;
  }
  // run_id
  rosidl_runtime_c__String__fini(&msg->run_id);
  // run_index
  // surface_type
  rosidl_runtime_c__String__fini(&msg->surface_type);
  // trajectory_id
  // trajectory_name
  rosidl_runtime_c__String__fini(&msg->trajectory_name);
  // trajectory_label
  rosidl_runtime_c__String__fini(&msg->trajectory_label);
  // target_acceleration_mps2
  // repeat_index
  // record_bag
}

bool
rto_msgs__srv__StartRunLogging_Request__are_equal(const rto_msgs__srv__StartRunLogging_Request * lhs, const rto_msgs__srv__StartRunLogging_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->run_id), &(rhs->run_id)))
  {
    return false;
  }
  // run_index
  if (lhs->run_index != rhs->run_index) {
    return false;
  }
  // surface_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->surface_type), &(rhs->surface_type)))
  {
    return false;
  }
  // trajectory_id
  if (lhs->trajectory_id != rhs->trajectory_id) {
    return false;
  }
  // trajectory_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->trajectory_name), &(rhs->trajectory_name)))
  {
    return false;
  }
  // trajectory_label
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->trajectory_label), &(rhs->trajectory_label)))
  {
    return false;
  }
  // target_acceleration_mps2
  if (lhs->target_acceleration_mps2 != rhs->target_acceleration_mps2) {
    return false;
  }
  // repeat_index
  if (lhs->repeat_index != rhs->repeat_index) {
    return false;
  }
  // record_bag
  if (lhs->record_bag != rhs->record_bag) {
    return false;
  }
  return true;
}

bool
rto_msgs__srv__StartRunLogging_Request__copy(
  const rto_msgs__srv__StartRunLogging_Request * input,
  rto_msgs__srv__StartRunLogging_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__copy(
      &(input->run_id), &(output->run_id)))
  {
    return false;
  }
  // run_index
  output->run_index = input->run_index;
  // surface_type
  if (!rosidl_runtime_c__String__copy(
      &(input->surface_type), &(output->surface_type)))
  {
    return false;
  }
  // trajectory_id
  output->trajectory_id = input->trajectory_id;
  // trajectory_name
  if (!rosidl_runtime_c__String__copy(
      &(input->trajectory_name), &(output->trajectory_name)))
  {
    return false;
  }
  // trajectory_label
  if (!rosidl_runtime_c__String__copy(
      &(input->trajectory_label), &(output->trajectory_label)))
  {
    return false;
  }
  // target_acceleration_mps2
  output->target_acceleration_mps2 = input->target_acceleration_mps2;
  // repeat_index
  output->repeat_index = input->repeat_index;
  // record_bag
  output->record_bag = input->record_bag;
  return true;
}

rto_msgs__srv__StartRunLogging_Request *
rto_msgs__srv__StartRunLogging_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__StartRunLogging_Request * msg = (rto_msgs__srv__StartRunLogging_Request *)allocator.allocate(sizeof(rto_msgs__srv__StartRunLogging_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rto_msgs__srv__StartRunLogging_Request));
  bool success = rto_msgs__srv__StartRunLogging_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rto_msgs__srv__StartRunLogging_Request__destroy(rto_msgs__srv__StartRunLogging_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rto_msgs__srv__StartRunLogging_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rto_msgs__srv__StartRunLogging_Request__Sequence__init(rto_msgs__srv__StartRunLogging_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__StartRunLogging_Request * data = NULL;

  if (size) {
    data = (rto_msgs__srv__StartRunLogging_Request *)allocator.zero_allocate(size, sizeof(rto_msgs__srv__StartRunLogging_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rto_msgs__srv__StartRunLogging_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rto_msgs__srv__StartRunLogging_Request__fini(&data[i - 1]);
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
rto_msgs__srv__StartRunLogging_Request__Sequence__fini(rto_msgs__srv__StartRunLogging_Request__Sequence * array)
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
      rto_msgs__srv__StartRunLogging_Request__fini(&array->data[i]);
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

rto_msgs__srv__StartRunLogging_Request__Sequence *
rto_msgs__srv__StartRunLogging_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__StartRunLogging_Request__Sequence * array = (rto_msgs__srv__StartRunLogging_Request__Sequence *)allocator.allocate(sizeof(rto_msgs__srv__StartRunLogging_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rto_msgs__srv__StartRunLogging_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rto_msgs__srv__StartRunLogging_Request__Sequence__destroy(rto_msgs__srv__StartRunLogging_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rto_msgs__srv__StartRunLogging_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rto_msgs__srv__StartRunLogging_Request__Sequence__are_equal(const rto_msgs__srv__StartRunLogging_Request__Sequence * lhs, const rto_msgs__srv__StartRunLogging_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rto_msgs__srv__StartRunLogging_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rto_msgs__srv__StartRunLogging_Request__Sequence__copy(
  const rto_msgs__srv__StartRunLogging_Request__Sequence * input,
  rto_msgs__srv__StartRunLogging_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rto_msgs__srv__StartRunLogging_Request);
    rto_msgs__srv__StartRunLogging_Request * data =
      (rto_msgs__srv__StartRunLogging_Request *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rto_msgs__srv__StartRunLogging_Request__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          rto_msgs__srv__StartRunLogging_Request__fini(&data[i]);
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
    if (!rto_msgs__srv__StartRunLogging_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `output_dir`
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
rto_msgs__srv__StartRunLogging_Response__init(rto_msgs__srv__StartRunLogging_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // output_dir
  if (!rosidl_runtime_c__String__init(&msg->output_dir)) {
    rto_msgs__srv__StartRunLogging_Response__fini(msg);
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    rto_msgs__srv__StartRunLogging_Response__fini(msg);
    return false;
  }
  return true;
}

void
rto_msgs__srv__StartRunLogging_Response__fini(rto_msgs__srv__StartRunLogging_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // output_dir
  rosidl_runtime_c__String__fini(&msg->output_dir);
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
rto_msgs__srv__StartRunLogging_Response__are_equal(const rto_msgs__srv__StartRunLogging_Response * lhs, const rto_msgs__srv__StartRunLogging_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // output_dir
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->output_dir), &(rhs->output_dir)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
rto_msgs__srv__StartRunLogging_Response__copy(
  const rto_msgs__srv__StartRunLogging_Response * input,
  rto_msgs__srv__StartRunLogging_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // output_dir
  if (!rosidl_runtime_c__String__copy(
      &(input->output_dir), &(output->output_dir)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

rto_msgs__srv__StartRunLogging_Response *
rto_msgs__srv__StartRunLogging_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__StartRunLogging_Response * msg = (rto_msgs__srv__StartRunLogging_Response *)allocator.allocate(sizeof(rto_msgs__srv__StartRunLogging_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rto_msgs__srv__StartRunLogging_Response));
  bool success = rto_msgs__srv__StartRunLogging_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rto_msgs__srv__StartRunLogging_Response__destroy(rto_msgs__srv__StartRunLogging_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rto_msgs__srv__StartRunLogging_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rto_msgs__srv__StartRunLogging_Response__Sequence__init(rto_msgs__srv__StartRunLogging_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__StartRunLogging_Response * data = NULL;

  if (size) {
    data = (rto_msgs__srv__StartRunLogging_Response *)allocator.zero_allocate(size, sizeof(rto_msgs__srv__StartRunLogging_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rto_msgs__srv__StartRunLogging_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rto_msgs__srv__StartRunLogging_Response__fini(&data[i - 1]);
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
rto_msgs__srv__StartRunLogging_Response__Sequence__fini(rto_msgs__srv__StartRunLogging_Response__Sequence * array)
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
      rto_msgs__srv__StartRunLogging_Response__fini(&array->data[i]);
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

rto_msgs__srv__StartRunLogging_Response__Sequence *
rto_msgs__srv__StartRunLogging_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rto_msgs__srv__StartRunLogging_Response__Sequence * array = (rto_msgs__srv__StartRunLogging_Response__Sequence *)allocator.allocate(sizeof(rto_msgs__srv__StartRunLogging_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rto_msgs__srv__StartRunLogging_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rto_msgs__srv__StartRunLogging_Response__Sequence__destroy(rto_msgs__srv__StartRunLogging_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rto_msgs__srv__StartRunLogging_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rto_msgs__srv__StartRunLogging_Response__Sequence__are_equal(const rto_msgs__srv__StartRunLogging_Response__Sequence * lhs, const rto_msgs__srv__StartRunLogging_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rto_msgs__srv__StartRunLogging_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rto_msgs__srv__StartRunLogging_Response__Sequence__copy(
  const rto_msgs__srv__StartRunLogging_Response__Sequence * input,
  rto_msgs__srv__StartRunLogging_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rto_msgs__srv__StartRunLogging_Response);
    rto_msgs__srv__StartRunLogging_Response * data =
      (rto_msgs__srv__StartRunLogging_Response *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rto_msgs__srv__StartRunLogging_Response__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          rto_msgs__srv__StartRunLogging_Response__fini(&data[i]);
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
    if (!rto_msgs__srv__StartRunLogging_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
