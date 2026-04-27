// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rto_msgs:msg/MotorReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__BUILDER_HPP_
#define RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__BUILDER_HPP_

#include "rto_msgs/msg/detail/motor_readings__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace rto_msgs
{

namespace msg
{

namespace builder
{

class Init_MotorReadings_currents_a
{
public:
  explicit Init_MotorReadings_currents_a(::rto_msgs::msg::MotorReadings & msg)
  : msg_(msg)
  {}
  ::rto_msgs::msg::MotorReadings currents_a(::rto_msgs::msg::MotorReadings::_currents_a_type arg)
  {
    msg_.currents_a = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rto_msgs::msg::MotorReadings msg_;
};

class Init_MotorReadings_actual_rpm
{
public:
  explicit Init_MotorReadings_actual_rpm(::rto_msgs::msg::MotorReadings & msg)
  : msg_(msg)
  {}
  Init_MotorReadings_currents_a actual_rpm(::rto_msgs::msg::MotorReadings::_actual_rpm_type arg)
  {
    msg_.actual_rpm = std::move(arg);
    return Init_MotorReadings_currents_a(msg_);
  }

private:
  ::rto_msgs::msg::MotorReadings msg_;
};

class Init_MotorReadings_stamp
{
public:
  Init_MotorReadings_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorReadings_actual_rpm stamp(::rto_msgs::msg::MotorReadings::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_MotorReadings_actual_rpm(msg_);
  }

private:
  ::rto_msgs::msg::MotorReadings msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rto_msgs::msg::MotorReadings>()
{
  return rto_msgs::msg::builder::Init_MotorReadings_stamp();
}

}  // namespace rto_msgs

#endif  // RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__BUILDER_HPP_
