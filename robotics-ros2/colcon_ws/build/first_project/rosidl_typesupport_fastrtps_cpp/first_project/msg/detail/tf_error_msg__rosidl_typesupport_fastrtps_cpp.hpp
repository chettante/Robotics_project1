// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from first_project:msg/TfErrorMsg.idl
// generated code does not contain a copyright notice

#ifndef FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "first_project/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "first_project/msg/detail/tf_error_msg__struct.hpp"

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

#include "fastcdr/Cdr.h"

namespace first_project
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_first_project
cdr_serialize(
  const first_project::msg::TfErrorMsg & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_first_project
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  first_project::msg::TfErrorMsg & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_first_project
get_serialized_size(
  const first_project::msg::TfErrorMsg & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_first_project
max_serialized_size_TfErrorMsg(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace first_project

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_first_project
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, first_project, msg, TfErrorMsg)();

#ifdef __cplusplus
}
#endif

#endif  // FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
