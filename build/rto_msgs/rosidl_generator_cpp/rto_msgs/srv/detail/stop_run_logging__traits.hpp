// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rto_msgs:srv/StopRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__TRAITS_HPP_
#define RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__TRAITS_HPP_

#include "rto_msgs/srv/detail/stop_run_logging__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::StopRunLogging_Request>()
{
  return "rto_msgs::srv::StopRunLogging_Request";
}

template<>
inline const char * name<rto_msgs::srv::StopRunLogging_Request>()
{
  return "rto_msgs/srv/StopRunLogging_Request";
}

template<>
struct has_fixed_size<rto_msgs::srv::StopRunLogging_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<rto_msgs::srv::StopRunLogging_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<rto_msgs::srv::StopRunLogging_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::StopRunLogging_Response>()
{
  return "rto_msgs::srv::StopRunLogging_Response";
}

template<>
inline const char * name<rto_msgs::srv::StopRunLogging_Response>()
{
  return "rto_msgs/srv/StopRunLogging_Response";
}

template<>
struct has_fixed_size<rto_msgs::srv::StopRunLogging_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rto_msgs::srv::StopRunLogging_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rto_msgs::srv::StopRunLogging_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::StopRunLogging>()
{
  return "rto_msgs::srv::StopRunLogging";
}

template<>
inline const char * name<rto_msgs::srv::StopRunLogging>()
{
  return "rto_msgs/srv/StopRunLogging";
}

template<>
struct has_fixed_size<rto_msgs::srv::StopRunLogging>
  : std::integral_constant<
    bool,
    has_fixed_size<rto_msgs::srv::StopRunLogging_Request>::value &&
    has_fixed_size<rto_msgs::srv::StopRunLogging_Response>::value
  >
{
};

template<>
struct has_bounded_size<rto_msgs::srv::StopRunLogging>
  : std::integral_constant<
    bool,
    has_bounded_size<rto_msgs::srv::StopRunLogging_Request>::value &&
    has_bounded_size<rto_msgs::srv::StopRunLogging_Response>::value
  >
{
};

template<>
struct is_service<rto_msgs::srv::StopRunLogging>
  : std::true_type
{
};

template<>
struct is_service_request<rto_msgs::srv::StopRunLogging_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rto_msgs::srv::StopRunLogging_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__TRAITS_HPP_
