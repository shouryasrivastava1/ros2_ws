// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from robotic_arm_msgs:action/MoveToNamedPosition.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
#include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_Goal_type_support_ids_t;

static const _MoveToNamedPosition_Goal_type_support_ids_t _MoveToNamedPosition_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_Goal_type_support_symbol_names_t _MoveToNamedPosition_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Goal)),
  }
};

typedef struct _MoveToNamedPosition_Goal_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_Goal_type_support_data_t;

static _MoveToNamedPosition_Goal_type_support_data_t _MoveToNamedPosition_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_Goal_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_Goal__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_Goal__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_Goal>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Goal)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_Result_type_support_ids_t;

static const _MoveToNamedPosition_Result_type_support_ids_t _MoveToNamedPosition_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_Result_type_support_symbol_names_t _MoveToNamedPosition_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Result)),
  }
};

typedef struct _MoveToNamedPosition_Result_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_Result_type_support_data_t;

static _MoveToNamedPosition_Result_type_support_data_t _MoveToNamedPosition_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_Result_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_Result_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_Result_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_Result__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_Result__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_Result>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Result)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_Feedback_type_support_ids_t;

static const _MoveToNamedPosition_Feedback_type_support_ids_t _MoveToNamedPosition_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_Feedback_type_support_symbol_names_t _MoveToNamedPosition_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Feedback)),
  }
};

typedef struct _MoveToNamedPosition_Feedback_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_Feedback_type_support_data_t;

static _MoveToNamedPosition_Feedback_type_support_data_t _MoveToNamedPosition_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_Feedback_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_Feedback__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_Feedback__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_Feedback>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_Feedback)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_SendGoal_Request_type_support_ids_t;

static const _MoveToNamedPosition_SendGoal_Request_type_support_ids_t _MoveToNamedPosition_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_SendGoal_Request_type_support_symbol_names_t _MoveToNamedPosition_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Request)),
  }
};

typedef struct _MoveToNamedPosition_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_SendGoal_Request_type_support_data_t;

static _MoveToNamedPosition_SendGoal_Request_type_support_data_t _MoveToNamedPosition_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_SendGoal_Request_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Request>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Request)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_SendGoal_Response_type_support_ids_t;

static const _MoveToNamedPosition_SendGoal_Response_type_support_ids_t _MoveToNamedPosition_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_SendGoal_Response_type_support_symbol_names_t _MoveToNamedPosition_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Response)),
  }
};

typedef struct _MoveToNamedPosition_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_SendGoal_Response_type_support_data_t;

static _MoveToNamedPosition_SendGoal_Response_type_support_data_t _MoveToNamedPosition_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_SendGoal_Response_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Response>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Response)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_SendGoal_Event_type_support_ids_t;

static const _MoveToNamedPosition_SendGoal_Event_type_support_ids_t _MoveToNamedPosition_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_SendGoal_Event_type_support_symbol_names_t _MoveToNamedPosition_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Event)),
  }
};

typedef struct _MoveToNamedPosition_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_SendGoal_Event_type_support_data_t;

static _MoveToNamedPosition_SendGoal_Event_type_support_data_t _MoveToNamedPosition_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_SendGoal_Event_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_SendGoal_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Event>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal_Event)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_SendGoal_type_support_ids_t;

static const _MoveToNamedPosition_SendGoal_type_support_ids_t _MoveToNamedPosition_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_SendGoal_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_SendGoal_type_support_symbol_names_t _MoveToNamedPosition_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal)),
  }
};

typedef struct _MoveToNamedPosition_SendGoal_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_SendGoal_type_support_data_t;

static _MoveToNamedPosition_SendGoal_type_support_data_t _MoveToNamedPosition_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_SendGoal_service_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t MoveToNamedPosition_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal>,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_GetResult_Request_type_support_ids_t;

static const _MoveToNamedPosition_GetResult_Request_type_support_ids_t _MoveToNamedPosition_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_GetResult_Request_type_support_symbol_names_t _MoveToNamedPosition_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Request)),
  }
};

typedef struct _MoveToNamedPosition_GetResult_Request_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_GetResult_Request_type_support_data_t;

static _MoveToNamedPosition_GetResult_Request_type_support_data_t _MoveToNamedPosition_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_GetResult_Request_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Request>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Request)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_GetResult_Response_type_support_ids_t;

static const _MoveToNamedPosition_GetResult_Response_type_support_ids_t _MoveToNamedPosition_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_GetResult_Response_type_support_symbol_names_t _MoveToNamedPosition_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Response)),
  }
};

typedef struct _MoveToNamedPosition_GetResult_Response_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_GetResult_Response_type_support_data_t;

static _MoveToNamedPosition_GetResult_Response_type_support_data_t _MoveToNamedPosition_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_GetResult_Response_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Response>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Response)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_GetResult_Event_type_support_ids_t;

static const _MoveToNamedPosition_GetResult_Event_type_support_ids_t _MoveToNamedPosition_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_GetResult_Event_type_support_symbol_names_t _MoveToNamedPosition_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Event)),
  }
};

typedef struct _MoveToNamedPosition_GetResult_Event_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_GetResult_Event_type_support_data_t;

static _MoveToNamedPosition_GetResult_Event_type_support_data_t _MoveToNamedPosition_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_GetResult_Event_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_GetResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Event>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult_Event)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_GetResult_type_support_ids_t;

static const _MoveToNamedPosition_GetResult_type_support_ids_t _MoveToNamedPosition_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_GetResult_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_GetResult_type_support_symbol_names_t _MoveToNamedPosition_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult)),
  }
};

typedef struct _MoveToNamedPosition_GetResult_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_GetResult_type_support_data_t;

static _MoveToNamedPosition_GetResult_type_support_data_t _MoveToNamedPosition_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_GetResult_service_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t MoveToNamedPosition_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<robotic_arm_msgs::action::MoveToNamedPosition_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<robotic_arm_msgs::action::MoveToNamedPosition_GetResult>,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__functions.h"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToNamedPosition_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToNamedPosition_FeedbackMessage_type_support_ids_t;

static const _MoveToNamedPosition_FeedbackMessage_type_support_ids_t _MoveToNamedPosition_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToNamedPosition_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToNamedPosition_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToNamedPosition_FeedbackMessage_type_support_symbol_names_t _MoveToNamedPosition_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robotic_arm_msgs, action, MoveToNamedPosition_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robotic_arm_msgs, action, MoveToNamedPosition_FeedbackMessage)),
  }
};

typedef struct _MoveToNamedPosition_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _MoveToNamedPosition_FeedbackMessage_type_support_data_t;

static _MoveToNamedPosition_FeedbackMessage_type_support_data_t _MoveToNamedPosition_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToNamedPosition_FeedbackMessage_message_typesupport_map = {
  2,
  "robotic_arm_msgs",
  &_MoveToNamedPosition_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToNamedPosition_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToNamedPosition_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToNamedPosition_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToNamedPosition_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_FeedbackMessage>()
{
  return &::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition_FeedbackMessage)() {
  return get_message_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "robotic_arm_msgs/action/detail/move_to_named_position__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace robotic_arm_msgs
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t MoveToNamedPosition_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL,
  &robotic_arm_msgs__action__MoveToNamedPosition__get_type_hash,
  &robotic_arm_msgs__action__MoveToNamedPosition__get_type_description,
  &robotic_arm_msgs__action__MoveToNamedPosition__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robotic_arm_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition>()
{
  using ::robotic_arm_msgs::action::rosidl_typesupport_cpp::MoveToNamedPosition_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  MoveToNamedPosition_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::robotic_arm_msgs::action::MoveToNamedPosition::Impl::SendGoalService>();
  MoveToNamedPosition_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::robotic_arm_msgs::action::MoveToNamedPosition::Impl::GetResultService>();
  MoveToNamedPosition_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::robotic_arm_msgs::action::MoveToNamedPosition::Impl::CancelGoalService>();
  MoveToNamedPosition_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::robotic_arm_msgs::action::MoveToNamedPosition::Impl::FeedbackMessage>();
  MoveToNamedPosition_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::robotic_arm_msgs::action::MoveToNamedPosition::Impl::GoalStatusMessage>();
  return &MoveToNamedPosition_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, robotic_arm_msgs, action, MoveToNamedPosition)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<robotic_arm_msgs::action::MoveToNamedPosition>();
}

#ifdef __cplusplus
}
#endif
