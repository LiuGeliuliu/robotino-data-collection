// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rto_msgs:srv/ResetOdometry.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__RESET_ODOMETRY__STRUCT_H_
#define RTO_MSGS__SRV__DETAIL__RESET_ODOMETRY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Struct defined in srv/ResetOdometry in the package rto_msgs.
typedef struct rto_msgs__srv__ResetOdometry_Request
{
  float x;
  float y;
  float phi;
} rto_msgs__srv__ResetOdometry_Request;

// Struct for a sequence of rto_msgs__srv__ResetOdometry_Request.
typedef struct rto_msgs__srv__ResetOdometry_Request__Sequence
{
  rto_msgs__srv__ResetOdometry_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__srv__ResetOdometry_Request__Sequence;


// Constants defined in the message

// Struct defined in srv/ResetOdometry in the package rto_msgs.
typedef struct rto_msgs__srv__ResetOdometry_Response
{
  bool status;
} rto_msgs__srv__ResetOdometry_Response;

// Struct for a sequence of rto_msgs__srv__ResetOdometry_Response.
typedef struct rto_msgs__srv__ResetOdometry_Response__Sequence
{
  rto_msgs__srv__ResetOdometry_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__srv__ResetOdometry_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RTO_MSGS__SRV__DETAIL__RESET_ODOMETRY__STRUCT_H_
