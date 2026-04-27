// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rto_msgs:srv/StopRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__BUILDER_HPP_
#define RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__BUILDER_HPP_

#include "rto_msgs/srv/detail/stop_run_logging__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace rto_msgs
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::srv::StopRunLogging_Request>()
{
  return ::rto_msgs::srv::StopRunLogging_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace rto_msgs


namespace rto_msgs
{

namespace srv
{

namespace builder
{

class Init_StopRunLogging_Response_message
{
public:
  explicit Init_StopRunLogging_Response_message(::rto_msgs::srv::StopRunLogging_Response & msg)
  : msg_(msg)
  {}
  ::rto_msgs::srv::StopRunLogging_Response message(::rto_msgs::srv::StopRunLogging_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rto_msgs::srv::StopRunLogging_Response msg_;
};

class Init_StopRunLogging_Response_metadata_path
{
public:
  explicit Init_StopRunLogging_Response_metadata_path(::rto_msgs::srv::StopRunLogging_Response & msg)
  : msg_(msg)
  {}
  Init_StopRunLogging_Response_message metadata_path(::rto_msgs::srv::StopRunLogging_Response::_metadata_path_type arg)
  {
    msg_.metadata_path = std::move(arg);
    return Init_StopRunLogging_Response_message(msg_);
  }

private:
  ::rto_msgs::srv::StopRunLogging_Response msg_;
};

class Init_StopRunLogging_Response_csv_path
{
public:
  explicit Init_StopRunLogging_Response_csv_path(::rto_msgs::srv::StopRunLogging_Response & msg)
  : msg_(msg)
  {}
  Init_StopRunLogging_Response_metadata_path csv_path(::rto_msgs::srv::StopRunLogging_Response::_csv_path_type arg)
  {
    msg_.csv_path = std::move(arg);
    return Init_StopRunLogging_Response_metadata_path(msg_);
  }

private:
  ::rto_msgs::srv::StopRunLogging_Response msg_;
};

class Init_StopRunLogging_Response_success
{
public:
  Init_StopRunLogging_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StopRunLogging_Response_csv_path success(::rto_msgs::srv::StopRunLogging_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_StopRunLogging_Response_csv_path(msg_);
  }

private:
  ::rto_msgs::srv::StopRunLogging_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::srv::StopRunLogging_Response>()
{
  return rto_msgs::srv::builder::Init_StopRunLogging_Response_success();
}

}  // namespace rto_msgs

#endif  // RTO_MSGS__SRV__DETAIL__STOP_RUN_LOGGING__BUILDER_HPP_
