// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from autopartol_interfaces:srv/SpeachText.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "autopartol_interfaces/srv/speach_text.h"


#ifndef AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__STRUCT_H_
#define AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'text'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SpeachText in the package autopartol_interfaces.
typedef struct autopartol_interfaces__srv__SpeachText_Request
{
  /// 合成文字
  rosidl_runtime_c__String text;
} autopartol_interfaces__srv__SpeachText_Request;

// Struct for a sequence of autopartol_interfaces__srv__SpeachText_Request.
typedef struct autopartol_interfaces__srv__SpeachText_Request__Sequence
{
  autopartol_interfaces__srv__SpeachText_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} autopartol_interfaces__srv__SpeachText_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/SpeachText in the package autopartol_interfaces.
typedef struct autopartol_interfaces__srv__SpeachText_Response
{
  /// 合成结果
  bool result;
} autopartol_interfaces__srv__SpeachText_Response;

// Struct for a sequence of autopartol_interfaces__srv__SpeachText_Response.
typedef struct autopartol_interfaces__srv__SpeachText_Response__Sequence
{
  autopartol_interfaces__srv__SpeachText_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} autopartol_interfaces__srv__SpeachText_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  autopartol_interfaces__srv__SpeachText_Event__request__MAX_SIZE = 1
};
// response
enum
{
  autopartol_interfaces__srv__SpeachText_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SpeachText in the package autopartol_interfaces.
typedef struct autopartol_interfaces__srv__SpeachText_Event
{
  service_msgs__msg__ServiceEventInfo info;
  autopartol_interfaces__srv__SpeachText_Request__Sequence request;
  autopartol_interfaces__srv__SpeachText_Response__Sequence response;
} autopartol_interfaces__srv__SpeachText_Event;

// Struct for a sequence of autopartol_interfaces__srv__SpeachText_Event.
typedef struct autopartol_interfaces__srv__SpeachText_Event__Sequence
{
  autopartol_interfaces__srv__SpeachText_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} autopartol_interfaces__srv__SpeachText_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__STRUCT_H_
