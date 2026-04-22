// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from first_project:msg/TfErrorMsg.idl
// generated code does not contain a copyright notice

#ifndef FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__STRUCT_H_
#define FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/TfErrorMsg in the package first_project.
typedef struct first_project__msg__TfErrorMsg
{
  std_msgs__msg__Header header;
  float tf_error;
  int32_t time_from_start;
  float travelled_distance;
} first_project__msg__TfErrorMsg;

// Struct for a sequence of first_project__msg__TfErrorMsg.
typedef struct first_project__msg__TfErrorMsg__Sequence
{
  first_project__msg__TfErrorMsg * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} first_project__msg__TfErrorMsg__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__STRUCT_H_
