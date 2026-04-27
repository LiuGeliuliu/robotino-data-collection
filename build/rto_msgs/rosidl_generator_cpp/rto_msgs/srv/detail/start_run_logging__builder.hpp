// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__BUILDER_HPP_
#define RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__BUILDER_HPP_

#include "rto_msgs/srv/detail/start_run_logging__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace rto_msgs
{

namespace srv
{

namespace builder
{

class Init_StartRunLogging_Request_record_bag
{
public:
  explicit Init_StartRunLogging_Request_record_bag(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  ::rto_msgs::srv::StartRunLogging_Request record_bag(::rto_msgs::srv::StartRunLogging_Request::_record_bag_type arg)
  {
    msg_.record_bag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_repeat_index
{
public:
  explicit Init_StartRunLogging_Request_repeat_index(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_record_bag repeat_index(::rto_msgs::srv::StartRunLogging_Request::_repeat_index_type arg)
  {
    msg_.repeat_index = std::move(arg);
    return Init_StartRunLogging_Request_record_bag(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_target_acceleration_mps2
{
public:
  explicit Init_StartRunLogging_Request_target_acceleration_mps2(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_repeat_index target_acceleration_mps2(::rto_msgs::srv::StartRunLogging_Request::_target_acceleration_mps2_type arg)
  {
    msg_.target_acceleration_mps2 = std::move(arg);
    return Init_StartRunLogging_Request_repeat_index(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_trajectory_label
{
public:
  explicit Init_StartRunLogging_Request_trajectory_label(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_target_acceleration_mps2 trajectory_label(::rto_msgs::srv::StartRunLogging_Request::_trajectory_label_type arg)
  {
    msg_.trajectory_label = std::move(arg);
    return Init_StartRunLogging_Request_target_acceleration_mps2(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_trajectory_name
{
public:
  explicit Init_StartRunLogging_Request_trajectory_name(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_trajectory_label trajectory_name(::rto_msgs::srv::StartRunLogging_Request::_trajectory_name_type arg)
  {
    msg_.trajectory_name = std::move(arg);
    return Init_StartRunLogging_Request_trajectory_label(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_trajectory_id
{
public:
  explicit Init_StartRunLogging_Request_trajectory_id(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_trajectory_name trajectory_id(::rto_msgs::srv::StartRunLogging_Request::_trajectory_id_type arg)
  {
    msg_.trajectory_id = std::move(arg);
    return Init_StartRunLogging_Request_trajectory_name(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_surface_type
{
public:
  explicit Init_StartRunLogging_Request_surface_type(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_trajectory_id surface_type(::rto_msgs::srv::StartRunLogging_Request::_surface_type_type arg)
  {
    msg_.surface_type = std::move(arg);
    return Init_StartRunLogging_Request_trajectory_id(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_run_index
{
public:
  explicit Init_StartRunLogging_Request_run_index(::rto_msgs::srv::StartRunLogging_Request & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Request_surface_type run_index(::rto_msgs::srv::StartRunLogging_Request::_run_index_type arg)
  {
    msg_.run_index = std::move(arg);
    return Init_StartRunLogging_Request_surface_type(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

class Init_StartRunLogging_Request_run_id
{
public:
  Init_StartRunLogging_Request_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartRunLogging_Request_run_index run_id(::rto_msgs::srv::StartRunLogging_Request::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_StartRunLogging_Request_run_index(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::srv::StartRunLogging_Request>()
{
  return rto_msgs::srv::builder::Init_StartRunLogging_Request_run_id();
}

}  // namespace rto_msgs


namespace rto_msgs
{

namespace srv
{

namespace builder
{

class Init_StartRunLogging_Response_message
{
public:
  explicit Init_StartRunLogging_Response_message(::rto_msgs::srv::StartRunLogging_Response & msg)
  : msg_(msg)
  {}
  ::rto_msgs::srv::StartRunLogging_Response message(::rto_msgs::srv::StartRunLogging_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Response msg_;
};

class Init_StartRunLogging_Response_output_dir
{
public:
  explicit Init_StartRunLogging_Response_output_dir(::rto_msgs::srv::StartRunLogging_Response & msg)
  : msg_(msg)
  {}
  Init_StartRunLogging_Response_message output_dir(::rto_msgs::srv::StartRunLogging_Response::_output_dir_type arg)
  {
    msg_.output_dir = std::move(arg);
    return Init_StartRunLogging_Response_message(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Response msg_;
};

class Init_StartRunLogging_Response_success
{
public:
  Init_StartRunLogging_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartRunLogging_Response_output_dir success(::rto_msgs::srv::StartRunLogging_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_StartRunLogging_Response_output_dir(msg_);
  }

private:
  ::rto_msgs::srv::StartRunLogging_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::srv::StartRunLogging_Response>()
{
  return rto_msgs::srv::builder::Init_StartRunLogging_Response_success();
}

}  // namespace rto_msgs

#endif  // RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__BUILDER_HPP_
