// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rto_msgs:msg/EncoderReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__STRUCT_H_
#define RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

// Struct defined in msg/EncoderReadings in the package rto_msgs.
typedef struct rto_msgs__msg__EncoderReadings
{
  builtin_interfaces__msg__Time stamp;
  int32_t velocities_ticks_per_s[3];
  int32_t positions_ticks[3];
  float encoder_rpm[3];
} rto_msgs__msg__EncoderReadings;

// Struct for a sequence of rto_msgs__msg__EncoderReadings.
typedef struct rto_msgs__msg__EncoderReadings__Sequence
{
  rto_msgs__msg__EncoderReadings * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__msg__EncoderReadings__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__STRUCT_H_
