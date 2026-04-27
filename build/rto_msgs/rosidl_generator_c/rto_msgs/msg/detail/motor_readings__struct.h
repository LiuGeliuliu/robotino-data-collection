// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rto_msgs:msg/MotorReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__STRUCT_H_
#define RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__STRUCT_H_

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

// Struct defined in msg/MotorReadings in the package rto_msgs.
typedef struct rto_msgs__msg__MotorReadings
{
  builtin_interfaces__msg__Time stamp;
  float actual_rpm[3];
  float currents_a[3];
} rto_msgs__msg__MotorReadings;

// Struct for a sequence of rto_msgs__msg__MotorReadings.
typedef struct rto_msgs__msg__MotorReadings__Sequence
{
  rto_msgs__msg__MotorReadings * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rto_msgs__msg__MotorReadings__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__STRUCT_H_
