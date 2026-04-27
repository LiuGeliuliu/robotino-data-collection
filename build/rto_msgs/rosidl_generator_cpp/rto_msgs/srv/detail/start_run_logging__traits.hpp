// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__TRAITS_HPP_
#define RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__TRAITS_HPP_

#include "rto_msgs/srv/detail/start_run_logging__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::StartRunLogging_Request>()
{
  return "rto_msgs::srv::StartRunLogging_Request";
}

template<>
inline const char * name<rto_msgs::srv::StartRunLogging_Request>()
{
  return "rto_msgs/srv/StartRunLogging_Request";
}

template<>
struct has_fixed_size<rto_msgs::srv::StartRunLogging_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rto_msgs::srv::StartRunLogging_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rto_msgs::srv::StartRunLogging_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::StartRunLogging_Response>()
{
  return "rto_msgs::srv::StartRunLogging_Response";
}

template<>
inline const char * name<rto_msgs::srv::StartRunLogging_Response>()
{
  return "rto_msgs/srv/StartRunLogging_Response";
}

template<>
struct has_fixed_size<rto_msgs::srv::StartRunLogging_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rto_msgs::srv::StartRunLogging_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rto_msgs::srv::StartRunLogging_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rto_msgs::srv::StartRunLogging>()
{
  return "rto_msgs::srv::StartRunLogging";
}

template<>
inline const char * name<rto_msgs::srv::StartRunLogging>()
{
  return "rto_msgs/srv/StartRunLogging";
}

template<>
struct has_fixed_size<rto_msgs::srv::StartRunLogging>
  : std::integral_constant<
    bool,
    has_fixed_size<rto_msgs::srv::StartRunLogging_Request>::value &&
    has_fixed_size<rto_msgs::srv::StartRunLogging_Response>::value
  >
{
};

template<>
struct has_bounded_size<rto_msgs::srv::StartRunLogging>
  : std::integral_constant<
    bool,
    has_bounded_size<rto_msgs::srv::StartRunLogging_Request>::value &&
    has_bounded_size<rto_msgs::srv::StartRunLogging_Response>::value
  >
{
};

template<>
struct is_service<rto_msgs::srv::StartRunLogging>
  : std::true_type
{
};

template<>
struct is_service_request<rto_msgs::srv::StartRunLogging_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rto_msgs::srv::StartRunLogging_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__TRAITS_HPP_
