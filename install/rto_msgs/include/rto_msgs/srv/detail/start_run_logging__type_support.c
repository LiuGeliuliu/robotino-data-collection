// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rto_msgs:srv/StartRunLogging.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rto_msgs/srv/detail/start_run_logging__rosidl_typesupport_introspection_c.h"
#include "rto_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rto_msgs/srv/detail/start_run_logging__functions.h"
#include "rto_msgs/srv/detail/start_run_logging__struct.h"


// Include directives for member types
// Member `run_id`
// Member `surface_type`
// Member `trajectory_name`
// Member `trajectory_label`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rto_msgs__srv__StartRunLogging_Request__init(message_memory);
}

void StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_fini_function(void * message_memory)
{
  rto_msgs__srv__StartRunLogging_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_member_array[9] = {
  {
    "run_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, run_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "run_index",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, run_index),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "surface_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, surface_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trajectory_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, trajectory_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trajectory_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, trajectory_name),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trajectory_label",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, trajectory_label),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_acceleration_mps2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, target_acceleration_mps2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "repeat_index",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, repeat_index),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "record_bag",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Request, record_bag),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_members = {
  "rto_msgs__srv",  // message namespace
  "StartRunLogging_Request",  // message name
  9,  // number of fields
  sizeof(rto_msgs__srv__StartRunLogging_Request),
  StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_member_array,  // message members
  StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_type_support_handle = {
  0,
  &StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rto_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging_Request)() {
  if (!StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_type_support_handle.typesupport_identifier) {
    StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &StartRunLogging_Request__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "rto_msgs/srv/detail/start_run_logging__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rto_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "rto_msgs/srv/detail/start_run_logging__functions.h"
// already included above
// #include "rto_msgs/srv/detail/start_run_logging__struct.h"


// Include directives for member types
// Member `output_dir`
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rto_msgs__srv__StartRunLogging_Response__init(message_memory);
}

void StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_fini_function(void * message_memory)
{
  rto_msgs__srv__StartRunLogging_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_member_array[3] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "output_dir",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Response, output_dir),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rto_msgs__srv__StartRunLogging_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_members = {
  "rto_msgs__srv",  // message namespace
  "StartRunLogging_Response",  // message name
  3,  // number of fields
  sizeof(rto_msgs__srv__StartRunLogging_Response),
  StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_member_array,  // message members
  StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_type_support_handle = {
  0,
  &StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rto_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging_Response)() {
  if (!StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_type_support_handle.typesupport_identifier) {
    StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &StartRunLogging_Response__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rto_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rto_msgs/srv/detail/start_run_logging__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_members = {
  "rto_msgs__srv",  // service namespace
  "StartRunLogging",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_Request_message_type_support_handle,
  NULL  // response message
  // rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_Response_message_type_support_handle
};

static rosidl_service_type_support_t rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_type_support_handle = {
  0,
  &rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rto_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging)() {
  if (!rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_type_support_handle.typesupport_identifier) {
    rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rto_msgs, srv, StartRunLogging_Response)()->data;
  }

  return &rto_msgs__srv__detail__start_run_logging__rosidl_typesupport_introspection_c__StartRunLogging_service_type_support_handle;
}
