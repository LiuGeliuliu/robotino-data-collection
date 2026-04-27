// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rto_msgs:msg/EncoderReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__BUILDER_HPP_
#define RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__BUILDER_HPP_

#include "rto_msgs/msg/detail/encoder_readings__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace rto_msgs
{

namespace msg
{

namespace builder
{

class Init_EncoderReadings_encoder_rpm
{
public:
  explicit Init_EncoderReadings_encoder_rpm(::rto_msgs::msg::EncoderReadings & msg)
  : msg_(msg)
  {}
  ::rto_msgs::msg::EncoderReadings encoder_rpm(::rto_msgs::msg::EncoderReadings::_encoder_rpm_type arg)
  {
    msg_.encoder_rpm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rto_msgs::msg::EncoderReadings msg_;
};

class Init_EncoderReadings_positions_ticks
{
public:
  explicit Init_EncoderReadings_positions_ticks(::rto_msgs::msg::EncoderReadings & msg)
  : msg_(msg)
  {}
  Init_EncoderReadings_encoder_rpm positions_ticks(::rto_msgs::msg::EncoderReadings::_positions_ticks_type arg)
  {
    msg_.positions_ticks = std::move(arg);
    return Init_EncoderReadings_encoder_rpm(msg_);
  }

private:
  ::rto_msgs::msg::EncoderReadings msg_;
};

class Init_EncoderReadings_velocities_ticks_per_s
{
public:
  explicit Init_EncoderReadings_velocities_ticks_per_s(::rto_msgs::msg::EncoderReadings & msg)
  : msg_(msg)
  {}
  Init_EncoderReadings_positions_ticks velocities_ticks_per_s(::rto_msgs::msg::EncoderReadings::_velocities_ticks_per_s_type arg)
  {
    msg_.velocities_ticks_per_s = std::move(arg);
    return Init_EncoderReadings_positions_ticks(msg_);
  }

private:
  ::rto_msgs::msg::EncoderReadings msg_;
};

class Init_EncoderReadings_stamp
{
public:
  Init_EncoderReadings_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EncoderReadings_velocities_ticks_per_s stamp(::rto_msgs::msg::EncoderReadings::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EncoderReadings_velocities_ticks_per_s(msg_);
  }

private:
  ::rto_msgs::msg::EncoderReadings msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::msg::EncoderReadings>()
{
  return rto_msgs::msg::builder::Init_EncoderReadings_stamp();
}

}  // namespace rto_msgs

#endif  // RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__BUILDER_HPP_
