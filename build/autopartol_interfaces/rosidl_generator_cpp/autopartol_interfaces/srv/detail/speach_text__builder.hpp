// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from autopartol_interfaces:srv/SpeachText.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "autopartol_interfaces/srv/speach_text.hpp"


#ifndef AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__BUILDER_HPP_
#define AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "autopartol_interfaces/srv/detail/speach_text__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace autopartol_interfaces
{

namespace srv
{

namespace builder
{

class Init_SpeachText_Request_text
{
public:
  Init_SpeachText_Request_text()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::autopartol_interfaces::srv::SpeachText_Request text(::autopartol_interfaces::srv::SpeachText_Request::_text_type arg)
  {
    msg_.text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::autopartol_interfaces::srv::SpeachText_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::autopartol_interfaces::srv::SpeachText_Request>()
{
  return autopartol_interfaces::srv::builder::Init_SpeachText_Request_text();
}

}  // namespace autopartol_interfaces


namespace autopartol_interfaces
{

namespace srv
{

namespace builder
{

class Init_SpeachText_Response_result
{
public:
  Init_SpeachText_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::autopartol_interfaces::srv::SpeachText_Response result(::autopartol_interfaces::srv::SpeachText_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::autopartol_interfaces::srv::SpeachText_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::autopartol_interfaces::srv::SpeachText_Response>()
{
  return autopartol_interfaces::srv::builder::Init_SpeachText_Response_result();
}

}  // namespace autopartol_interfaces


namespace autopartol_interfaces
{

namespace srv
{

namespace builder
{

class Init_SpeachText_Event_response
{
public:
  explicit Init_SpeachText_Event_response(::autopartol_interfaces::srv::SpeachText_Event & msg)
  : msg_(msg)
  {}
  ::autopartol_interfaces::srv::SpeachText_Event response(::autopartol_interfaces::srv::SpeachText_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::autopartol_interfaces::srv::SpeachText_Event msg_;
};

class Init_SpeachText_Event_request
{
public:
  explicit Init_SpeachText_Event_request(::autopartol_interfaces::srv::SpeachText_Event & msg)
  : msg_(msg)
  {}
  Init_SpeachText_Event_response request(::autopartol_interfaces::srv::SpeachText_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SpeachText_Event_response(msg_);
  }

private:
  ::autopartol_interfaces::srv::SpeachText_Event msg_;
};

class Init_SpeachText_Event_info
{
public:
  Init_SpeachText_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpeachText_Event_request info(::autopartol_interfaces::srv::SpeachText_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SpeachText_Event_request(msg_);
  }

private:
  ::autopartol_interfaces::srv::SpeachText_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::autopartol_interfaces::srv::SpeachText_Event>()
{
  return autopartol_interfaces::srv::builder::Init_SpeachText_Event_info();
}

}  // namespace autopartol_interfaces

#endif  // AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__BUILDER_HPP_
