// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from first_project:msg/TfErrorMsg.idl
// generated code does not contain a copyright notice
#include "first_project/msg/detail/tf_error_msg__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
first_project__msg__TfErrorMsg__init(first_project__msg__TfErrorMsg * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    first_project__msg__TfErrorMsg__fini(msg);
    return false;
  }
  // tf_error
  // time_from_start
  // travelled_distance
  return true;
}

void
first_project__msg__TfErrorMsg__fini(first_project__msg__TfErrorMsg * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // tf_error
  // time_from_start
  // travelled_distance
}

bool
first_project__msg__TfErrorMsg__are_equal(const first_project__msg__TfErrorMsg * lhs, const first_project__msg__TfErrorMsg * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // tf_error
  if (lhs->tf_error != rhs->tf_error) {
    return false;
  }
  // time_from_start
  if (lhs->time_from_start != rhs->time_from_start) {
    return false;
  }
  // travelled_distance
  if (lhs->travelled_distance != rhs->travelled_distance) {
    return false;
  }
  return true;
}

bool
first_project__msg__TfErrorMsg__copy(
  const first_project__msg__TfErrorMsg * input,
  first_project__msg__TfErrorMsg * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // tf_error
  output->tf_error = input->tf_error;
  // time_from_start
  output->time_from_start = input->time_from_start;
  // travelled_distance
  output->travelled_distance = input->travelled_distance;
  return true;
}

first_project__msg__TfErrorMsg *
first_project__msg__TfErrorMsg__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  first_project__msg__TfErrorMsg * msg = (first_project__msg__TfErrorMsg *)allocator.allocate(sizeof(first_project__msg__TfErrorMsg), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(first_project__msg__TfErrorMsg));
  bool success = first_project__msg__TfErrorMsg__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
first_project__msg__TfErrorMsg__destroy(first_project__msg__TfErrorMsg * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    first_project__msg__TfErrorMsg__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
first_project__msg__TfErrorMsg__Sequence__init(first_project__msg__TfErrorMsg__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  first_project__msg__TfErrorMsg * data = NULL;

  if (size) {
    data = (first_project__msg__TfErrorMsg *)allocator.zero_allocate(size, sizeof(first_project__msg__TfErrorMsg), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = first_project__msg__TfErrorMsg__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        first_project__msg__TfErrorMsg__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
first_project__msg__TfErrorMsg__Sequence__fini(first_project__msg__TfErrorMsg__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      first_project__msg__TfErrorMsg__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

first_project__msg__TfErrorMsg__Sequence *
first_project__msg__TfErrorMsg__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  first_project__msg__TfErrorMsg__Sequence * array = (first_project__msg__TfErrorMsg__Sequence *)allocator.allocate(sizeof(first_project__msg__TfErrorMsg__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = first_project__msg__TfErrorMsg__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
first_project__msg__TfErrorMsg__Sequence__destroy(first_project__msg__TfErrorMsg__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    first_project__msg__TfErrorMsg__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
first_project__msg__TfErrorMsg__Sequence__are_equal(const first_project__msg__TfErrorMsg__Sequence * lhs, const first_project__msg__TfErrorMsg__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!first_project__msg__TfErrorMsg__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
first_project__msg__TfErrorMsg__Sequence__copy(
  const first_project__msg__TfErrorMsg__Sequence * input,
  first_project__msg__TfErrorMsg__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(first_project__msg__TfErrorMsg);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    first_project__msg__TfErrorMsg * data =
      (first_project__msg__TfErrorMsg *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!first_project__msg__TfErrorMsg__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          first_project__msg__TfErrorMsg__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!first_project__msg__TfErrorMsg__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
