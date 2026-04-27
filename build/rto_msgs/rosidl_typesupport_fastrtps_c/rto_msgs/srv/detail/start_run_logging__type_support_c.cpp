// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice
#include "rto_msgs/srv/detail/start_run_logging__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rto_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rto_msgs/srv/detail/start_run_logging__struct.h"
#include "rto_msgs/srv/detail/start_run_logging__functions.h"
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

#include "rosidl_runtime_c/string.h"  // run_id, surface_type, trajectory_label, trajectory_name
#include "rosidl_runtime_c/string_functions.h"  // run_id, surface_type, trajectory_label, trajectory_name

// forward declare type support functions


using _StartRunLogging_Request__ros_msg_type = rto_msgs__srv__StartRunLogging_Request;

static bool _StartRunLogging_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _StartRunLogging_Request__ros_msg_type * ros_message = static_cast<const _StartRunLogging_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: run_id
  {
    const rosidl_runtime_c__String * str = &ros_message->run_id;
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

  // Field name: run_index
  {
    cdr << ros_message->run_index;
  }

  // Field name: surface_type
  {
    const rosidl_runtime_c__String * str = &ros_message->surface_type;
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

  // Field name: trajectory_id
  {
    cdr << ros_message->trajectory_id;
  }

  // Field name: trajectory_name
  {
    const rosidl_runtime_c__String * str = &ros_message->trajectory_name;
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

  // Field name: trajectory_label
  {
    const rosidl_runtime_c__String * str = &ros_message->trajectory_label;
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

  // Field name: target_acceleration_mps2
  {
    cdr << ros_message->target_acceleration_mps2;
  }

  // Field name: repeat_index
  {
    cdr << ros_message->repeat_index;
  }

  // Field name: record_bag
  {
    cdr << (ros_message->record_bag ? true : false);
  }

  return true;
}

static bool _StartRunLogging_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _StartRunLogging_Request__ros_msg_type * ros_message = static_cast<_StartRunLogging_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: run_id
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->run_id.data) {
      rosidl_runtime_c__String__init(&ros_message->run_id);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->run_id,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'run_id'\n");
      return false;
    }
  }

  // Field name: run_index
  {
    cdr >> ros_message->run_index;
  }

  // Field name: surface_type
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->surface_type.data) {
      rosidl_runtime_c__String__init(&ros_message->surface_type);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->surface_type,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'surface_type'\n");
      return false;
    }
  }

  // Field name: trajectory_id
  {
    cdr >> ros_message->trajectory_id;
  }

  // Field name: trajectory_name
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->trajectory_name.data) {
      rosidl_runtime_c__String__init(&ros_message->trajectory_name);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->trajectory_name,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'trajectory_name'\n");
      return false;
    }
  }

  // Field name: trajectory_label
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->trajectory_label.data) {
      rosidl_runtime_c__String__init(&ros_message->trajectory_label);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->trajectory_label,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'trajectory_label'\n");
      return false;
    }
  }

  // Field name: target_acceleration_mps2
  {
    cdr >> ros_message->target_acceleration_mps2;
  }

  // Field name: repeat_index
  {
    cdr >> ros_message->repeat_index;
  }

  // Field name: record_bag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->record_bag = tmp ? true : false;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t get_serialized_size_rto_msgs__srv__StartRunLogging_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _StartRunLogging_Request__ros_msg_type * ros_message = static_cast<const _StartRunLogging_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name run_id
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->run_id.size + 1);
  // field.name run_index
  {
    size_t item_size = sizeof(ros_message->run_index);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name surface_type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->surface_type.size + 1);
  // field.name trajectory_id
  {
    size_t item_size = sizeof(ros_message->trajectory_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name trajectory_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->trajectory_name.size + 1);
  // field.name trajectory_label
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->trajectory_label.size + 1);
  // field.name target_acceleration_mps2
  {
    size_t item_size = sizeof(ros_message->target_acceleration_mps2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name repeat_index
  {
    size_t item_size = sizeof(ros_message->repeat_index);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name record_bag
  {
    size_t item_size = sizeof(ros_message->record_bag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _StartRunLogging_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rto_msgs__srv__StartRunLogging_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t max_serialized_size_rto_msgs__srv__StartRunLogging_Request(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: run_id
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: run_index
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: surface_type
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: trajectory_id
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: trajectory_name
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: trajectory_label
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: target_acceleration_mps2
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: repeat_index
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: record_bag
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint8_t);
  }

  return current_alignment - initial_alignment;
}

static size_t _StartRunLogging_Request__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_rto_msgs__srv__StartRunLogging_Request(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_StartRunLogging_Request = {
  "rto_msgs::srv",
  "StartRunLogging_Request",
  _StartRunLogging_Request__cdr_serialize,
  _StartRunLogging_Request__cdr_deserialize,
  _StartRunLogging_Request__get_serialized_size,
  _StartRunLogging_Request__max_serialized_size
};

static rosidl_message_type_support_t _StartRunLogging_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_StartRunLogging_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StartRunLogging_Request)() {
  return &_StartRunLogging_Request__type_support;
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
// #include "rto_msgs/srv/detail/start_run_logging__struct.h"
// already included above
// #include "rto_msgs/srv/detail/start_run_logging__functions.h"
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

// already included above
// #include "rosidl_runtime_c/string.h"  // message, output_dir
// already included above
// #include "rosidl_runtime_c/string_functions.h"  // message, output_dir

// forward declare type support functions


using _StartRunLogging_Response__ros_msg_type = rto_msgs__srv__StartRunLogging_Response;

static bool _StartRunLogging_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _StartRunLogging_Response__ros_msg_type * ros_message = static_cast<const _StartRunLogging_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  // Field name: output_dir
  {
    const rosidl_runtime_c__String * str = &ros_message->output_dir;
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

static bool _StartRunLogging_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _StartRunLogging_Response__ros_msg_type * ros_message = static_cast<_StartRunLogging_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->success = tmp ? true : false;
  }

  // Field name: output_dir
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->output_dir.data) {
      rosidl_runtime_c__String__init(&ros_message->output_dir);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->output_dir,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'output_dir'\n");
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
size_t get_serialized_size_rto_msgs__srv__StartRunLogging_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _StartRunLogging_Response__ros_msg_type * ros_message = static_cast<const _StartRunLogging_Response__ros_msg_type *>(untyped_ros_message);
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
  // field.name output_dir
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->output_dir.size + 1);
  // field.name message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->message.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _StartRunLogging_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rto_msgs__srv__StartRunLogging_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rto_msgs
size_t max_serialized_size_rto_msgs__srv__StartRunLogging_Response(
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
  // member: output_dir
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

static size_t _StartRunLogging_Response__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_rto_msgs__srv__StartRunLogging_Response(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_StartRunLogging_Response = {
  "rto_msgs::srv",
  "StartRunLogging_Response",
  _StartRunLogging_Response__cdr_serialize,
  _StartRunLogging_Response__cdr_deserialize,
  _StartRunLogging_Response__get_serialized_size,
  _StartRunLogging_Response__max_serialized_size
};

static rosidl_message_type_support_t _StartRunLogging_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_StartRunLogging_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StartRunLogging_Response)() {
  return &_StartRunLogging_Response__type_support;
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
#include "rto_msgs/srv/start_run_logging.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t StartRunLogging__callbacks = {
  "rto_msgs::srv",
  "StartRunLogging",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StartRunLogging_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StartRunLogging_Response)(),
};

static rosidl_service_type_support_t StartRunLogging__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &StartRunLogging__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rto_msgs, srv, StartRunLogging)() {
  return &StartRunLogging__handle;
}

#if defined(__cplusplus)
}
#endif
