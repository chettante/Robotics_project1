// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from first_project:msg/TfErrorMsg.idl
// generated code does not contain a copyright notice

#ifndef FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__TRAITS_HPP_
#define FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "first_project/msg/detail/tf_error_msg__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace first_project
{

namespace msg
{

inline void to_flow_style_yaml(
  const TfErrorMsg & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: tf_error
  {
    out << "tf_error: ";
    rosidl_generator_traits::value_to_yaml(msg.tf_error, out);
    out << ", ";
  }

  // member: time_from_start
  {
    out << "time_from_start: ";
    rosidl_generator_traits::value_to_yaml(msg.time_from_start, out);
    out << ", ";
  }

  // member: travelled_distance
  {
    out << "travelled_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.travelled_distance, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TfErrorMsg & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: tf_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tf_error: ";
    rosidl_generator_traits::value_to_yaml(msg.tf_error, out);
    out << "\n";
  }

  // member: time_from_start
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "time_from_start: ";
    rosidl_generator_traits::value_to_yaml(msg.time_from_start, out);
    out << "\n";
  }

  // member: travelled_distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "travelled_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.travelled_distance, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TfErrorMsg & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace first_project

namespace rosidl_generator_traits
{

[[deprecated("use first_project::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const first_project::msg::TfErrorMsg & msg,
  std::ostream & out, size_t indentation = 0)
{
  first_project::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use first_project::msg::to_yaml() instead")]]
inline std::string to_yaml(const first_project::msg::TfErrorMsg & msg)
{
  return first_project::msg::to_yaml(msg);
}

template<>
inline const char * data_type<first_project::msg::TfErrorMsg>()
{
  return "first_project::msg::TfErrorMsg";
}

template<>
inline const char * name<first_project::msg::TfErrorMsg>()
{
  return "first_project/msg/TfErrorMsg";
}

template<>
struct has_fixed_size<first_project::msg::TfErrorMsg>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<first_project::msg::TfErrorMsg>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<first_project::msg::TfErrorMsg>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__TRAITS_HPP_
