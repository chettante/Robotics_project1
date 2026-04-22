// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from first_project:msg/TfErrorMsg.idl
// generated code does not contain a copyright notice

#ifndef FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__STRUCT_HPP_
#define FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__first_project__msg__TfErrorMsg __attribute__((deprecated))
#else
# define DEPRECATED__first_project__msg__TfErrorMsg __declspec(deprecated)
#endif

namespace first_project
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TfErrorMsg_
{
  using Type = TfErrorMsg_<ContainerAllocator>;

  explicit TfErrorMsg_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tf_error = 0.0f;
      this->time_from_start = 0l;
      this->travelled_distance = 0.0f;
    }
  }

  explicit TfErrorMsg_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tf_error = 0.0f;
      this->time_from_start = 0l;
      this->travelled_distance = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _tf_error_type =
    float;
  _tf_error_type tf_error;
  using _time_from_start_type =
    int32_t;
  _time_from_start_type time_from_start;
  using _travelled_distance_type =
    float;
  _travelled_distance_type travelled_distance;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__tf_error(
    const float & _arg)
  {
    this->tf_error = _arg;
    return *this;
  }
  Type & set__time_from_start(
    const int32_t & _arg)
  {
    this->time_from_start = _arg;
    return *this;
  }
  Type & set__travelled_distance(
    const float & _arg)
  {
    this->travelled_distance = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    first_project::msg::TfErrorMsg_<ContainerAllocator> *;
  using ConstRawPtr =
    const first_project::msg::TfErrorMsg_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      first_project::msg::TfErrorMsg_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      first_project::msg::TfErrorMsg_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__first_project__msg__TfErrorMsg
    std::shared_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__first_project__msg__TfErrorMsg
    std::shared_ptr<first_project::msg::TfErrorMsg_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TfErrorMsg_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->tf_error != other.tf_error) {
      return false;
    }
    if (this->time_from_start != other.time_from_start) {
      return false;
    }
    if (this->travelled_distance != other.travelled_distance) {
      return false;
    }
    return true;
  }
  bool operator!=(const TfErrorMsg_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TfErrorMsg_

// alias to use template instance with default allocator
using TfErrorMsg =
  first_project::msg::TfErrorMsg_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace first_project

#endif  // FIRST_PROJECT__MSG__DETAIL__TF_ERROR_MSG__STRUCT_HPP_
