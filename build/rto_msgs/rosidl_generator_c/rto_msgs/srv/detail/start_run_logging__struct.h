// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__STRUCT_H_
#define RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'run_id'
// Member 'surface_type'
// Member 'trajectory_name'
// Member 'trajectory_label'
#include "rosidl_runtime_c/string.h"

// Struct defined in srv/StartRunLogging in the package rto_msgs.
typedef struct rto_msgs__srv__StartRunLogging_Request
{
  rosidl_runtime_c__String run_id;
  int32_t run_index;
  rosidl_runtime_c__String surface_type;
  int32_t trajectory_id;
  rosidl_runtime_c__String trajectory_name;
  rosidl_runtime_c__String trajectory_label;
  float target_acceleration_mps2;
  int32_t repeat_index;
  bool record_bag;
} rto_msgs__srv__StartRunLogging_Request;

// Struct for a sequence of rto_msgs__srv__StartRunLogging_Request.
typedef struct rto_msgs__srv__StartRunLogging_Request__Sequence
{
  rto_msgs__srv__StartRunLogging_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__srv__StartRunLogging_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'output_dir'
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

// Struct defined in srv/StartRunLogging in the package rto_msgs.
typedef struct rto_msgs__srv__StartRunLogging_Response
{
  bool success;
  rosidl_runtime_c__String output_dir;
  rosidl_runtime_c__String message;
} rto_msgs__srv__StartRunLogging_Response;

// Struct for a sequence of rto_msgs__srv__StartRunLogging_Response.
typedef struct rto_msgs__srv__StartRunLogging_Response__Sequence
{
  rto_msgs__srv__StartRunLogging_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__srv__StartRunLogging_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__STRUCT_H_
