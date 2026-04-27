// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rto_msgs:msg/EncoderReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__TRAITS_HPP_
#define RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__TRAITS_HPP_

#include "rto_msgs/msg/detail/encoder_readings__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::msg::EncoderReadings>()
{
  return "rto_msgs::msg::EncoderReadings";
}

template<>
inline const char * name<rto_msgs::msg::EncoderReadings>()
{
  return "rto_msgs/msg/EncoderReadings";
}

template<>
struct has_fixed_size<rto_msgs::msg::EncoderReadings>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<rto_msgs::msg::EncoderReadings>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<rto_msgs::msg::EncoderReadings>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__TRAITS_HPP_
