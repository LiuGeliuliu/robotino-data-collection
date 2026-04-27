// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice

#ifndef RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__STRUCT_HPP_
#define RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


#ifndef _WIN32
# define DEPRECATED__rto_msgs__srv__StartRunLogging_Request __attribute__((deprecated))
#else
# define DEPRECATED__rto_msgs__srv__StartRunLogging_Request __declspec(deprecated)
#endif

namespace rto_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartRunLogging_Request_
{
  using Type = StartRunLogging_Request_<ContainerAllocator>;

  explicit StartRunLogging_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->run_index = 0l;
      this->surface_type = "";
      this->trajectory_id = 0l;
      this->trajectory_name = "";
      this->trajectory_label = "";
      this->target_acceleration_mps2 = 0.0f;
      this->repeat_index = 0l;
      this->record_bag = false;
    }
  }

  explicit StartRunLogging_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    surface_type(_alloc),
    trajectory_name(_alloc),
    trajectory_label(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->run_index = 0l;
      this->surface_type = "";
      this->trajectory_id = 0l;
      this->trajectory_name = "";
      this->trajectory_label = "";
      this->target_acceleration_mps2 = 0.0f;
      this->repeat_index = 0l;
      this->record_bag = false;
    }
  }

  // field types and members
  using _run_id_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _run_id_type run_id;
  using _run_index_type =
    int32_t;
  _run_index_type run_index;
  using _surface_type_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _surface_type_type surface_type;
  using _trajectory_id_type =
    int32_t;
  _trajectory_id_type trajectory_id;
  using _trajectory_name_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _trajectory_name_type trajectory_name;
  using _trajectory_label_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _trajectory_label_type trajectory_label;
  using _target_acceleration_mps2_type =
    float;
  _target_acceleration_mps2_type target_acceleration_mps2;
  using _repeat_index_type =
    int32_t;
  _repeat_index_type repeat_index;
  using _record_bag_type =
    bool;
  _record_bag_type record_bag;

  // setters for named parameter idiom
  Type & set__run_id(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->run_id = _arg;
    return *this;
  }
  Type & set__run_index(
    const int32_t & _arg)
  {
    this->run_index = _arg;
    return *this;
  }
  Type & set__surface_type(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->surface_type = _arg;
    return *this;
  }
  Type & set__trajectory_id(
    const int32_t & _arg)
  {
    this->trajectory_id = _arg;
    return *this;
  }
  Type & set__trajectory_name(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->trajectory_name = _arg;
    return *this;
  }
  Type & set__trajectory_label(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->trajectory_label = _arg;
    return *this;
  }
  Type & set__target_acceleration_mps2(
    const float & _arg)
  {
    this->target_acceleration_mps2 = _arg;
    return *this;
  }
  Type & set__repeat_index(
    const int32_t & _arg)
  {
    this->repeat_index = _arg;
    return *this;
  }
  Type & set__record_bag(
    const bool & _arg)
  {
    this->record_bag = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rto_msgs__srv__StartRunLogging_Request
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rto_msgs__srv__StartRunLogging_Request
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartRunLogging_Request_ & other) const
  {
    if (this->run_id != other.run_id) {
      return false;
    }
    if (this->run_index != other.run_index) {
      return false;
    }
    if (this->surface_type != other.surface_type) {
      return false;
    }
    if (this->trajectory_id != other.trajectory_id) {
      return false;
    }
    if (this->trajectory_name != other.trajectory_name) {
      return false;
    }
    if (this->trajectory_label != other.trajectory_label) {
      return false;
    }
    if (this->target_acceleration_mps2 != other.target_acceleration_mps2) {
      return false;
    }
    if (this->repeat_index != other.repeat_index) {
      return false;
    }
    if (this->record_bag != other.record_bag) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartRunLogging_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartRunLogging_Request_

// alias to use template instance with default allocator
using StartRunLogging_Request =
  rto_msgs::srv::StartRunLogging_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rto_msgs


#ifndef _WIN32
# define DEPRECATED__rto_msgs__srv__StartRunLogging_Response __attribute__((deprecated))
#else
# define DEPRECATED__rto_msgs__srv__StartRunLogging_Response __declspec(deprecated)
#endif

namespace rto_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartRunLogging_Response_
{
  using Type = StartRunLogging_Response_<ContainerAllocator>;

  explicit StartRunLogging_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->output_dir = "";
      this->message = "";
    }
  }

  explicit StartRunLogging_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : output_dir(_alloc),
    message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->output_dir = "";
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _output_dir_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _output_dir_type output_dir;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__output_dir(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->output_dir = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rto_msgs__srv__StartRunLogging_Response
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rto_msgs__srv__StartRunLogging_Response
    std::shared_ptr<rto_msgs::srv::StartRunLogging_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartRunLogging_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->output_dir != other.output_dir) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartRunLogging_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartRunLogging_Response_

// alias to use template instance with default allocator
using StartRunLogging_Response =
  rto_msgs::srv::StartRunLogging_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rto_msgs

namespace rto_msgs
{

namespace srv
{

struct StartRunLogging
{
  using Request = rto_msgs::srv::StartRunLogging_Request;
  using Response = rto_msgs::srv::StartRunLogging_Response;
};

}  // namespace srv

}  // namespace rto_msgs

#endif  // RTO_MSGS__SRV__DETAIL__START_RUN_LOGGING__STRUCT_HPP_
