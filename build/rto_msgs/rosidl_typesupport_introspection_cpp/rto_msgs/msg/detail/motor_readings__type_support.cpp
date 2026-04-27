// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from rto_msgs:msg/MotorReadings.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "rto_msgs/msg/detail/motor_readings__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace rto_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void MotorReadings_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) rto_msgs::msg::MotorReadings(_init);
}

void MotorReadings_fini_function(void * message_memory)
{
  auto typed_message = static_cast<rto_msgs::msg::MotorReadings *>(message_memory);
  typed_message->~MotorReadings();
}

size_t size_function__MotorReadings__actual_rpm(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__MotorReadings__actual_rpm(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorReadings__actual_rpm(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

size_t size_function__MotorReadings__currents_a(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__MotorReadings__currents_a(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorReadings__currents_a(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember MotorReadings_message_member_array[3] = {
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::MotorReadings, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "actual_rpm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::MotorReadings, actual_rpm),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorReadings__actual_rpm,  // size() function pointer
    get_const_function__MotorReadings__actual_rpm,  // get_const(index) function pointer
    get_function__MotorReadings__actual_rpm,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "currents_a",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::MotorReadings, currents_a),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorReadings__currents_a,  // size() function pointer
    get_const_function__MotorReadings__currents_a,  // get_const(index) function pointer
    get_function__MotorReadings__currents_a,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers MotorReadings_message_members = {
  "rto_msgs::msg",  // message namespace
  "MotorReadings",  // message name
  3,  // number of fields
  sizeof(rto_msgs::msg::MotorReadings),
  MotorReadings_message_member_array,  // message members
  MotorReadings_init_function,  // function to initialize message memory (memory has to be allocated)
  MotorReadings_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t MotorReadings_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &MotorReadings_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace rto_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rto_msgs::msg::MotorReadings>()
{
  return &::rto_msgs::msg::rosidl_typesupport_introspection_cpp::MotorReadings_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rto_msgs, msg, MotorReadings)() {
  return &::rto_msgs::msg::rosidl_typesupport_introspection_cpp::MotorReadings_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
