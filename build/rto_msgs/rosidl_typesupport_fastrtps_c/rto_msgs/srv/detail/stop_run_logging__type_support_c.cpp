// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rto_msgs:srv/StopRunLogging.idl
// generated code does not contain a copyright notice
#include "rto_msgs/srv/detail/stop_run_logging__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rto_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rto_msgs/srv/detail/stop_run_logging__struct.h"
#include "rto_msgs/srv/detail/stop_run_logging__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _StopRunLogging_Request__ros_msg_type = rto_msgs__srv__StopRunLogging_Request;

static bool _StopRunLogging_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _StopRunLogging_Request__ros_msg_type * ros_message = static_cast<const _StopRunLogging_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: structure_needs_at_least_one_member
  {
    cdr << ros_message->structure_needs_at_least_one_member;
  }

  return true;
}

static bool _StopRunLogging_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _StopRunLogging_Request__ros_msg_type * ros_message = static_cast<_StopRunLogging_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: structure_needs_at_least_one_member
  {
    cdr >> ros_message->structure_needs_at_least_one_member;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t get_serialized_size_rto_msgs__srv__StopRunLogging_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _StopRunLogging_Request__ros_msg_type * ros_message = static_cast<const _StopRunLogging_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name structure_needs_at_least_one_member
  {
    size_t item_size = sizeof(ros_message->structure_needs_at_least_one_member);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _StopRunLogging_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rto_msgs__srv__StopRunLogging_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t max_serialized_size_rto_msgs__srv__StopRunLogging_Request(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: structure_needs_at_least_one_member
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint8_t);
  }

  return current_alignment - initial_alignment;
}

static size_t _StopRunLogging_Request__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_rto_msgs__srv__StopRunLogging_Request(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_StopRunLogging_Request = {
  "rto_msgs::srv",
  "StopRunLogging_Request",
  _StopRunLogging_Request__cdr_serialize,
  _StopRunLogging_Request__cdr_deserialize,
  _StopRunLogging_Request__get_serialized_size,
  _StopRunLogging_Request__max_serialized_size
};

static rosidl_message_type_support_t _StopRunLogging_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_StopRunLogging_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StopRunLogging_Request)() {
  return &_StopRunLogging_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "rto_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "rto_msgs/srv/detail/stop_run_logging__struct.h"
// already included above
// #include "rto_msgs/srv/detail/stop_run_logging__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // csv_path, message, metadata_path
#include "rosidl_runtime_c/string_functions.h"  // csv_path, message, metadata_path

// forward declare type support functions


using _StopRunLogging_Response__ros_msg_type = rto_msgs__srv__StopRunLogging_Response;

static bool _StopRunLogging_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _StopRunLogging_Response__ros_msg_type * ros_message = static_cast<const _StopRunLogging_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  // Field name: csv_path
  {
    const rosidl_runtime_c__String * str = &ros_message->csv_path;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: metadata_path
  {
    const rosidl_runtime_c__String * str = &ros_message->metadata_path;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: message
  {
    const rosidl_runtime_c__String * str = &ros_message->message;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _StopRunLogging_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _StopRunLogging_Response__ros_msg_type * ros_message = static_cast<_StopRunLogging_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->success = tmp ? true : false;
  }

  // Field name: csv_path
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->csv_path.data) {
      rosidl_runtime_c__String__init(&ros_message->csv_path);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->csv_path,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'csv_path'\n");
      return false;
    }
  }

  // Field name: metadata_path
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->metadata_path.data) {
      rosidl_runtime_c__String__init(&ros_message->metadata_path);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->metadata_path,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'metadata_path'\n");
      return false;
    }
  }

  // Field name: message
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->message.data) {
      rosidl_runtime_c__String__init(&ros_message->message);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->message,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'message'\n");
      return false;
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t get_serialized_size_rto_msgs__srv__StopRunLogging_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _StopRunLogging_Response__ros_msg_type * ros_message = static_cast<const _StopRunLogging_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name success
  {
    size_t item_size = sizeof(ros_message->success);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name csv_path
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->csv_path.size + 1);
  // field.name metadata_path
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->metadata_path.size + 1);
  // field.name message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->message.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _StopRunLogging_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rto_msgs__srv__StopRunLogging_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t max_serialized_size_rto_msgs__srv__StopRunLogging_Response(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: success
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: csv_path
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: metadata_path
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: message
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  return current_alignment - initial_alignment;
}

static size_t _StopRunLogging_Response__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_rto_msgs__srv__StopRunLogging_Response(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_StopRunLogging_Response = {
  "rto_msgs::srv",
  "StopRunLogging_Response",
  _StopRunLogging_Response__cdr_serialize,
  _StopRunLogging_Response__cdr_deserialize,
  _StopRunLogging_Response__get_serialized_size,
  _StopRunLogging_Response__max_serialized_size
};

static rosidl_message_type_support_t _StopRunLogging_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_StopRunLogging_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StopRunLogging_Response)() {
  return &_StopRunLogging_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rto_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rto_msgs/srv/stop_run_logging.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t StopRunLogging__callbacks = {
  "rto_msgs::srv",
  "StopRunLogging",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StopRunLogging_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StopRunLogging_Response)(),
};

static rosidl_service_type_support_t StopRunLogging__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &StopRunLogging__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StopRunLogging)() {
  return &StopRunLogging__handle;
}

#if defined(__cplusplus)
}
#endif
