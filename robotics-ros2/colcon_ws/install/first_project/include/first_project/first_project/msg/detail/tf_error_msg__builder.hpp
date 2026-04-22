// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from first_project:msg/TfErrorMsg.idl
// generated code does not contain a copyright notice

#ifndef FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__BUILDER_HPP_
#define FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "first_project/msg/detail/tf_error_msg__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace first_project
{

namespace msg
{

namespace builder
{

class Init_TfErrorMsg_travelled_distance
{
public:
  explicit Init_TfErrorMsg_travelled_distance(::first_project::msg::TfErrorMsg & msg)
  : msg_(msg)
  {}
  ::first_project::msg::TfErrorMsg travelled_distance(::first_project::msg::TfErrorMsg::_travelled_distance_type arg)
  {
    msg_.travelled_distance = std::move(arg);
    return std::move(msg_);
  }

private:
  ::first_project::msg::TfErrorMsg msg_;
};

class Init_TfErrorMsg_time_from_start
{
public:
  explicit Init_TfErrorMsg_time_from_start(::first_project::msg::TfErrorMsg & msg)
  : msg_(msg)
  {}
  Init_TfErrorMsg_travelled_distance time_from_start(::first_project::msg::TfErrorMsg::_time_from_start_type arg)
  {
    msg_.time_from_start = std::move(arg);
    return Init_TfErrorMsg_travelled_distance(msg_);
  }

private:
  ::first_project::msg::TfErrorMsg msg_;
};

class Init_TfErrorMsg_tf_error
{
public:
  explicit Init_TfErrorMsg_tf_error(::first_project::msg::TfErrorMsg & msg)
  : msg_(msg)
  {}
  Init_TfErrorMsg_time_from_start tf_error(::first_project::msg::TfErrorMsg::_tf_error_type arg)
  {
    msg_.tf_error = std::move(arg);
    return Init_TfErrorMsg_time_from_start(msg_);
  }

private:
  ::first_project::msg::TfErrorMsg msg_;
};

class Init_TfErrorMsg_header
{
public:
  Init_TfErrorMsg_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TfErrorMsg_tf_error header(::first_project::msg::TfErrorMsg::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TfErrorMsg_tf_error(msg_);
  }

private:
  ::first_project::msg::TfErrorMsg msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::first_project::msg::TfErrorMsg>()
{
  return first_project::msg::builder::Init_TfErrorMsg_header();
}

}  // namespace first_project

#endif  // FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__BUILDER_HPP_
