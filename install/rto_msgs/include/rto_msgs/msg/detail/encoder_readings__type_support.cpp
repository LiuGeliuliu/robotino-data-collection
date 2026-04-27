// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from rto_msgs:msg/EncoderReadings.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "rto_msgs/msg/detail/encoder_readings__struct.hpp"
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

void EncoderReadings_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) rto_msgs::msg::EncoderReadings(_init);
}

void EncoderReadings_fini_function(void * message_memory)
{
  auto typed_message = static_cast<rto_msgs::msg::EncoderReadings *>(message_memory);
  typed_message->~EncoderReadings();
}

size_t size_function__EncoderReadings__velocities_ticks_per_s(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__EncoderReadings__velocities_ticks_per_s(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<int32_t, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__EncoderReadings__velocities_ticks_per_s(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<int32_t, 3> *>(untyped_member);
  return &member[index];
}

size_t size_function__EncoderReadings__positions_ticks(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__EncoderReadings__positions_ticks(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<int32_t, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__EncoderReadings__positions_ticks(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<int32_t, 3> *>(untyped_member);
  return &member[index];
}

size_t size_function__EncoderReadings__encoder_rpm(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__EncoderReadings__encoder_rpm(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__EncoderReadings__encoder_rpm(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember EncoderReadings_message_member_array[4] = {
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::EncoderReadings, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "velocities_ticks_per_s",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::EncoderReadings, velocities_ticks_per_s),  // bytes offset in struct
    nullptr,  // default value
    size_function__EncoderReadings__velocities_ticks_per_s,  // size() function pointer
    get_const_function__EncoderReadings__velocities_ticks_per_s,  // get_const(index) function pointer
    get_function__EncoderReadings__velocities_ticks_per_s,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "positions_ticks",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::EncoderReadings, positions_ticks),  // bytes offset in struct
    nullptr,  // default value
    size_function__EncoderReadings__positions_ticks,  // size() function pointer
    get_const_function__EncoderReadings__positions_ticks,  // get_const(index) function pointer
    get_function__EncoderReadings__positions_ticks,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "encoder_rpm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(rto_msgs::msg::EncoderReadings, encoder_rpm),  // bytes offset in struct
    nullptr,  // default value
    size_function__EncoderReadings__encoder_rpm,  // size() function pointer
    get_const_function__EncoderReadings__encoder_rpm,  // get_const(index) function pointer
    get_function__EncoderReadings__encoder_rpm,  // get(index) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers EncoderReadings_message_members = {
  "rto_msgs::msg",  // message namespace
  "EncoderReadings",  // message name
  4,  // number of fields
  sizeof(rto_msgs::msg::EncoderReadings),
  EncoderReadings_message_member_array,  // message members
  EncoderReadings_init_function,  // function to initialize message memory (memory has to be allocated)
  EncoderReadings_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t EncoderReadings_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &EncoderReadings_message_members,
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
get_message_type_support_handle<rto_msgs::msg::EncoderReadings>()
{
  return &::rto_msgs::msg::rosidl_typesupport_introspection_cpp::EncoderReadings_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rto_msgs, msg, EncoderReadings)() {
  return &::rto_msgs::msg::rosidl_typesupport_introspection_cpp::EncoderReadings_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
