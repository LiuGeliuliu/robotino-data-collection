// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rto_msgs:srv/ResetOdometry.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__RESET_ODOMETRY__TRAITS_HPP_
#define RTO_MSGS__SRV__DETAIL__RESET_ODOMETRY__TRAITS_HPP_

#include "rto_msgs/srv/detail/reset_odometry__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::ResetOdometry_Request>()
{
  return "rto_msgs::srv::ResetOdometry_Request";
}

template<>
inline const char * name<rto_msgs::srv::ResetOdometry_Request>()
{
  return "rto_msgs/srv/ResetOdometry_Request";
}

template<>
struct has_fixed_size<rto_msgs::srv::ResetOdometry_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<rto_msgs::srv::ResetOdometry_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<rto_msgs::srv::ResetOdometry_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::ResetOdometry_Response>()
{
  return "rto_msgs::srv::ResetOdometry_Response";
}

template<>
inline const char * name<rto_msgs::srv::ResetOdometry_Response>()
{
  return "rto_msgs/srv/ResetOdometry_Response";
}

template<>
struct has_fixed_size<rto_msgs::srv::ResetOdometry_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<rto_msgs::srv::ResetOdometry_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<rto_msgs::srv::ResetOdometry_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::ResetOdometry>()
{
  return "rto_msgs::srv::ResetOdometry";
}

template<>
inline const char * name<rto_msgs::srv::ResetOdometry>()
{
  return "rto_msgs/srv/ResetOdometry";
}

template<>
struct has_fixed_size<rto_msgs::srv::ResetOdometry>
  : std::integral_constant<
    bool,
    has_fixed_size<rto_msgs::srv::ResetOdometry_Request>::value &&
    has_fixed_size<rto_msgs::srv::ResetOdometry_Response>::value
  >
{
};

template<>
struct has_bounded_size<rto_msgs::srv::ResetOdometry>
  : std::integral_constant<
    bool,
    has_bounded_size<rto_msgs::srv::ResetOdometry_Request>::value &&
    has_bounded_size<rto_msgs::srv::ResetOdometry_Response>::value
  >
{
};

template<>
struct is_service<rto_msgs::srv::ResetOdometry>
  : std::true_type
{
};

template<>
struct is_service_request<rto_msgs::srv::ResetOdometry_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rto_msgs::srv::ResetOdometry_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // RTO_MSGS__SRV__DETAIL__RESET_ODOMETRY__TRAITS_HPP_
