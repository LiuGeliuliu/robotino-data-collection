// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rto_msgs:msg/MotorFeedback.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__MOTOR_FEEDBACK__BUILDER_HPP_
#define RTO_MSGS__MSG__DETAIL__MOTOR_FEEDBACK__BUILDER_HPP_

#include "rto_msgs/msg/detail/motor_feedback__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace rto_msgs
{

namespace msg
{

namespace builder
{

class Init_MotorFeedback_current_a
{
public:
  explicit Init_MotorFeedback_current_a(::rto_msgs::msg::MotorFeedback & msg)
  : msg_(msg)
  {}
  ::rto_msgs::msg::MotorFeedback current_a(::rto_msgs::msg::MotorFeedback::_current_a_type arg)
  {
    msg_.current_a = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rto_msgs::msg::MotorFeedback msg_;
};

class Init_MotorFeedback_actual_rpm
{
public:
  explicit Init_MotorFeedback_actual_rpm(::rto_msgs::msg::MotorFeedback & msg)
  : msg_(msg)
  {}
  Init_MotorFeedback_current_a actual_rpm(::rto_msgs::msg::MotorFeedback::_actual_rpm_type arg)
  {
    msg_.actual_rpm = std::move(arg);
    return Init_MotorFeedback_current_a(msg_);
  }

private:
  ::rto_msgs::msg::MotorFeedback msg_;
};

class Init_MotorFeedback_stamp
{
public:
  Init_MotorFeedback_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorFeedback_actual_rpm stamp(::rto_msgs::msg::MotorFeedback::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_MotorFeedback_actual_rpm(msg_);
  }

private:
  ::rto_msgs::msg::MotorFeedback msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::msg::MotorFeedback>()
{
  return rto_msgs::msg::builder::Init_MotorFeedback_stamp();
}

}  // namespace rto_msgs

#endif  // RTO_MSGS__MSG__DETAIL__MOTOR_FEEDBACK__BUILDER_HPP_
