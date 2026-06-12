// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from autopartol_interfaces:srv/SpeachText.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "autopartol_interfaces/srv/speach_text.hpp"


#ifndef AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__TRAITS_HPP_
#define AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "autopartol_interfaces/srv/detail/speach_text__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace autopartol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SpeachText_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: text
  {
    out << "text: ";
    rosidl_generator_traits::value_to_yaml(msg.text, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeachText_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "text: ";
    rosidl_generator_traits::value_to_yaml(msg.text, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeachText_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace autopartol_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use autopartol_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const autopartol_interfaces::srv::SpeachText_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  autopartol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use autopartol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const autopartol_interfaces::srv::SpeachText_Request & msg)
{
  return autopartol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<autopartol_interfaces::srv::SpeachText_Request>()
{
  return "autopartol_interfaces::srv::SpeachText_Request";
}

template<>
inline const char * name<autopartol_interfaces::srv::SpeachText_Request>()
{
  return "autopartol_interfaces/srv/SpeachText_Request";
}

template<>
struct has_fixed_size<autopartol_interfaces::srv::SpeachText_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<autopartol_interfaces::srv::SpeachText_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<autopartol_interfaces::srv::SpeachText_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace autopartol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SpeachText_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeachText_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeachText_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace autopartol_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use autopartol_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const autopartol_interfaces::srv::SpeachText_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  autopartol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use autopartol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const autopartol_interfaces::srv::SpeachText_Response & msg)
{
  return autopartol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<autopartol_interfaces::srv::SpeachText_Response>()
{
  return "autopartol_interfaces::srv::SpeachText_Response";
}

template<>
inline const char * name<autopartol_interfaces::srv::SpeachText_Response>()
{
  return "autopartol_interfaces/srv/SpeachText_Response";
}

template<>
struct has_fixed_size<autopartol_interfaces::srv::SpeachText_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<autopartol_interfaces::srv::SpeachText_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<autopartol_interfaces::srv::SpeachText_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace autopartol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SpeachText_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeachText_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeachText_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace autopartol_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use autopartol_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const autopartol_interfaces::srv::SpeachText_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  autopartol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use autopartol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const autopartol_interfaces::srv::SpeachText_Event & msg)
{
  return autopartol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<autopartol_interfaces::srv::SpeachText_Event>()
{
  return "autopartol_interfaces::srv::SpeachText_Event";
}

template<>
inline const char * name<autopartol_interfaces::srv::SpeachText_Event>()
{
  return "autopartol_interfaces/srv/SpeachText_Event";
}

template<>
struct has_fixed_size<autopartol_interfaces::srv::SpeachText_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<autopartol_interfaces::srv::SpeachText_Event>
  : std::integral_constant<bool, has_bounded_size<autopartol_interfaces::srv::SpeachText_Request>::value && has_bounded_size<autopartol_interfaces::srv::SpeachText_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<autopartol_interfaces::srv::SpeachText_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<autopartol_interfaces::srv::SpeachText>()
{
  return "autopartol_interfaces::srv::SpeachText";
}

template<>
inline const char * name<autopartol_interfaces::srv::SpeachText>()
{
  return "autopartol_interfaces/srv/SpeachText";
}

template<>
struct has_fixed_size<autopartol_interfaces::srv::SpeachText>
  : std::integral_constant<
    bool,
    has_fixed_size<autopartol_interfaces::srv::SpeachText_Request>::value &&
    has_fixed_size<autopartol_interfaces::srv::SpeachText_Response>::value
  >
{
};

template<>
struct has_bounded_size<autopartol_interfaces::srv::SpeachText>
  : std::integral_constant<
    bool,
    has_bounded_size<autopartol_interfaces::srv::SpeachText_Request>::value &&
    has_bounded_size<autopartol_interfaces::srv::SpeachText_Response>::value
  >
{
};

template<>
struct is_service<autopartol_interfaces::srv::SpeachText>
  : std::true_type
{
};

template<>
struct is_service_request<autopartol_interfaces::srv::SpeachText_Request>
  : std::true_type
{
};

template<>
struct is_service_response<autopartol_interfaces::srv::SpeachText_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__TRAITS_HPP_
