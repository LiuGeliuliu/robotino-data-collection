// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rto_msgs:srv/StopRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__STRUCT_H_
#define RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Struct defined in srv/StopRunLogging in the package rto_msgs.
typedef struct rto_msgs__srv__StopRunLogging_Request
{
  uint8_t structure_needs_at_least_one_member;
} rto_msgs__srv__StopRunLogging_Request;

// Struct for a sequence of rto_msgs__srv__StopRunLogging_Request.
typedef struct rto_msgs__srv__StopRunLogging_Request__Sequence
{
  rto_msgs__srv__StopRunLogging_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__srv__StopRunLogging_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'csv_path'
// Member 'metadata_path'
// Member 'message'
#include "rosidl_runtime_c/string.h"

// Struct defined in srv/StopRunLogging in the package rto_msgs.
typedef struct rto_msgs__srv__StopRunLogging_Response
{
  bool success;
  rosidl_runtime_c__String csv_path;
  rosidl_runtime_c__String metadata_path;
  rosidl_runtime_c__String message;
} rto_msgs__srv__StopRunLogging_Response;

// Struct for a sequence of rto_msgs__srv__StopRunLogging_Response.
typedef struct rto_msgs__srv__StopRunLogging_Response__Sequence
{
  rto_msgs__srv__StopRunLogging_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__srv__StopRunLogging_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__STRUCT_H_
