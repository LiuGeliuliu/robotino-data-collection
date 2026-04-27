// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rto_msgs:msg/EncoderReadings.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__STRUCT_HPP_
#define RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__STRUCT_HPP_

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
# define DEPRECATED__rto_msgs__msg__EncoderReadings __attribute__((deprecated))
#else
# define DEPRECATED__rto_msgs__msg__EncoderReadings __declspec(deprecated)
#endif

namespace rto_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EncoderReadings_
{
  using Type = EncoderReadings_<ContainerAllocator>;

  explicit EncoderReadings_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<int32_t, 3>::iterator, int32_t>(this->velocities_ticks_per_s.begin(), this->velocities_ticks_per_s.end(), 0l);
      std::fill<typename std::array<int32_t, 3>::iterator, int32_t>(this->positions_ticks.begin(), this->positions_ticks.end(), 0l);
      std::fill<typename std::array<float, 3>::iterator, float>(this->encoder_rpm.begin(), this->encoder_rpm.end(), 0.0f);
    }
  }

  explicit EncoderReadings_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    velocities_ticks_per_s(_alloc),
    positions_ticks(_alloc),
    encoder_rpm(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<int32_t, 3>::iterator, int32_t>(this->velocities_ticks_per_s.begin(), this->velocities_ticks_per_s.end(), 0l);
      std::fill<typename std::array<int32_t, 3>::iterator, int32_t>(this->positions_ticks.begin(), this->positions_ticks.end(), 0l);
      std::fill<typename std::array<float, 3>::iterator, float>(this->encoder_rpm.begin(), this->encoder_rpm.end(), 0.0f);
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _velocities_ticks_per_s_type =
    std::array<int32_t, 3>;
  _velocities_ticks_per_s_type velocities_ticks_per_s;
  using _positions_ticks_type =
    std::array<int32_t, 3>;
  _positions_ticks_type positions_ticks;
  using _encoder_rpm_type =
    std::array<float, 3>;
  _encoder_rpm_type encoder_rpm;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__velocities_ticks_per_s(
    const std::array<int32_t, 3> & _arg)
  {
    this->velocities_ticks_per_s = _arg;
    return *this;
  }
  Type & set__positions_ticks(
    const std::array<int32_t, 3> & _arg)
  {
    this->positions_ticks = _arg;
    return *this;
  }
  Type & set__encoder_rpm(
    const std::array<float, 3> & _arg)
  {
    this->encoder_rpm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rto_msgs::msg::EncoderReadings_<ContainerAllocator> *;
  using ConstRawPtr =
    const rto_msgs::msg::EncoderReadings_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rto_msgs::msg::EncoderReadings_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rto_msgs::msg::EncoderReadings_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rto_msgs__msg__EncoderReadings
    std::shared_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rto_msgs__msg__EncoderReadings
    std::shared_ptr<rto_msgs::msg::EncoderReadings_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EncoderReadings_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->velocities_ticks_per_s != other.velocities_ticks_per_s) {
      return false;
    }
    if (this->positions_ticks != other.positions_ticks) {
      return false;
    }
    if (this->encoder_rpm != other.encoder_rpm) {
      return false;
    }
    return true;
  }
  bool operator!=(const EncoderReadings_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EncoderReadings_

// alias to use template instance with default allocator
using EncoderReadings =
  rto_msgs::msg::EncoderReadings_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rto_msgs

#endif  // RTO_MSGS__MSG__DETAIL__ENCODER_READINGS__STRUCT_HPP_
