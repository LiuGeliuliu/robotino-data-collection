// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rto_msgs:msg/MotorReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__STRUCT_HPP_
#define RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rto_msgs__msg__MotorReadings __attribute__((deprecated))
#else
# define DEPRECATED__rto_msgs__msg__MotorReadings __declspec(deprecated)
#endif

namespace rto_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MotorReadings_
{
  using Type = MotorReadings_<ContainerAllocator>;

  explicit MotorReadings_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<float, 3>::iterator, float>(this->actual_rpm.begin(), this->actual_rpm.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->currents_a.begin(), this->currents_a.end(), 0.0f);
    }
  }

  explicit MotorReadings_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    actual_rpm(_alloc),
    currents_a(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<float, 3>::iterator, float>(this->actual_rpm.begin(), this->actual_rpm.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->currents_a.begin(), this->currents_a.end(), 0.0f);
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _actual_rpm_type =
    std::array<float, 3>;
  _actual_rpm_type actual_rpm;
  using _currents_a_type =
    std::array<float, 3>;
  _currents_a_type currents_a;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__actual_rpm(
    const std::array<float, 3> & _arg)
  {
    this->actual_rpm = _arg;
    return *this;
  }
  Type & set__currents_a(
    const std::array<float, 3> & _arg)
  {
    this->currents_a = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rto_msgs::msg::MotorReadings_<ContainerAllocator> *;
  using ConstRawPtr =
    const rto_msgs::msg::MotorReadings_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rto_msgs::msg::MotorReadings_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rto_msgs::msg::MotorReadings_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rto_msgs__msg__MotorReadings
    std::shared_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rto_msgs__msg__MotorReadings
    std::shared_ptr<rto_msgs::msg::MotorReadings_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MotorReadings_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->actual_rpm != other.actual_rpm) {
      return false;
    }
    if (this->currents_a != other.currents_a) {
      return false;
    }
    return true;
  }
  bool operator!=(const MotorReadings_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MotorReadings_

// alias to use template instance with default allocator
using MotorReadings =
  rto_msgs::msg::MotorReadings_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rto_msgs

#endif  // RTO_MSGS__MSG__DETAIL__MOTOR_READINGS__STRUCT_HPP_
