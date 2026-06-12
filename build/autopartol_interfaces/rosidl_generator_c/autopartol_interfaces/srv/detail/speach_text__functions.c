// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from autopartol_interfaces:srv/SpeachText.idl
// generated code does not contain a copyright notice
#include "autopartol_interfaces/srv/detail/speach_text__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `text`
#include "rosidl_runtime_c/string_functions.h"

bool
autopartol_interfaces__srv__SpeachText_Request__init(autopartol_interfaces__srv__SpeachText_Request * msg)
{
  if (!msg) {
    return false;
  }
  // text
  if (!rosidl_runtime_c__String__init(&msg->text)) {
    autopartol_interfaces__srv__SpeachText_Request__fini(msg);
    return false;
  }
  return true;
}

void
autopartol_interfaces__srv__SpeachText_Request__fini(autopartol_interfaces__srv__SpeachText_Request * msg)
{
  if (!msg) {
    return;
  }
  // text
  rosidl_runtime_c__String__fini(&msg->text);
}

bool
autopartol_interfaces__srv__SpeachText_Request__are_equal(const autopartol_interfaces__srv__SpeachText_Request * lhs, const autopartol_interfaces__srv__SpeachText_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // text
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->text), &(rhs->text)))
  {
    return false;
  }
  return true;
}

bool
autopartol_interfaces__srv__SpeachText_Request__copy(
  const autopartol_interfaces__srv__SpeachText_Request * input,
  autopartol_interfaces__srv__SpeachText_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // text
  if (!rosidl_runtime_c__String__copy(
      &(input->text), &(output->text)))
  {
    return false;
  }
  return true;
}

autopartol_interfaces__srv__SpeachText_Request *
autopartol_interfaces__srv__SpeachText_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Request * msg = (autopartol_interfaces__srv__SpeachText_Request *)allocator.allocate(sizeof(autopartol_interfaces__srv__SpeachText_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(autopartol_interfaces__srv__SpeachText_Request));
  bool success = autopartol_interfaces__srv__SpeachText_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
autopartol_interfaces__srv__SpeachText_Request__destroy(autopartol_interfaces__srv__SpeachText_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    autopartol_interfaces__srv__SpeachText_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
autopartol_interfaces__srv__SpeachText_Request__Sequence__init(autopartol_interfaces__srv__SpeachText_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Request * data = NULL;

  if (size) {
    data = (autopartol_interfaces__srv__SpeachText_Request *)allocator.zero_allocate(size, sizeof(autopartol_interfaces__srv__SpeachText_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = autopartol_interfaces__srv__SpeachText_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        autopartol_interfaces__srv__SpeachText_Request__fini(&data[i - 1]);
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
autopartol_interfaces__srv__SpeachText_Request__Sequence__fini(autopartol_interfaces__srv__SpeachText_Request__Sequence * array)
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
      autopartol_interfaces__srv__SpeachText_Request__fini(&array->data[i]);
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

autopartol_interfaces__srv__SpeachText_Request__Sequence *
autopartol_interfaces__srv__SpeachText_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Request__Sequence * array = (autopartol_interfaces__srv__SpeachText_Request__Sequence *)allocator.allocate(sizeof(autopartol_interfaces__srv__SpeachText_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = autopartol_interfaces__srv__SpeachText_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
autopartol_interfaces__srv__SpeachText_Request__Sequence__destroy(autopartol_interfaces__srv__SpeachText_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    autopartol_interfaces__srv__SpeachText_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
autopartol_interfaces__srv__SpeachText_Request__Sequence__are_equal(const autopartol_interfaces__srv__SpeachText_Request__Sequence * lhs, const autopartol_interfaces__srv__SpeachText_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!autopartol_interfaces__srv__SpeachText_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
autopartol_interfaces__srv__SpeachText_Request__Sequence__copy(
  const autopartol_interfaces__srv__SpeachText_Request__Sequence * input,
  autopartol_interfaces__srv__SpeachText_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(autopartol_interfaces__srv__SpeachText_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    autopartol_interfaces__srv__SpeachText_Request * data =
      (autopartol_interfaces__srv__SpeachText_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!autopartol_interfaces__srv__SpeachText_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          autopartol_interfaces__srv__SpeachText_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!autopartol_interfaces__srv__SpeachText_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
autopartol_interfaces__srv__SpeachText_Response__init(autopartol_interfaces__srv__SpeachText_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  return true;
}

void
autopartol_interfaces__srv__SpeachText_Response__fini(autopartol_interfaces__srv__SpeachText_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
}

bool
autopartol_interfaces__srv__SpeachText_Response__are_equal(const autopartol_interfaces__srv__SpeachText_Response * lhs, const autopartol_interfaces__srv__SpeachText_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  return true;
}

bool
autopartol_interfaces__srv__SpeachText_Response__copy(
  const autopartol_interfaces__srv__SpeachText_Response * input,
  autopartol_interfaces__srv__SpeachText_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  output->result = input->result;
  return true;
}

autopartol_interfaces__srv__SpeachText_Response *
autopartol_interfaces__srv__SpeachText_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Response * msg = (autopartol_interfaces__srv__SpeachText_Response *)allocator.allocate(sizeof(autopartol_interfaces__srv__SpeachText_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(autopartol_interfaces__srv__SpeachText_Response));
  bool success = autopartol_interfaces__srv__SpeachText_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
autopartol_interfaces__srv__SpeachText_Response__destroy(autopartol_interfaces__srv__SpeachText_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    autopartol_interfaces__srv__SpeachText_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
autopartol_interfaces__srv__SpeachText_Response__Sequence__init(autopartol_interfaces__srv__SpeachText_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Response * data = NULL;

  if (size) {
    data = (autopartol_interfaces__srv__SpeachText_Response *)allocator.zero_allocate(size, sizeof(autopartol_interfaces__srv__SpeachText_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = autopartol_interfaces__srv__SpeachText_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        autopartol_interfaces__srv__SpeachText_Response__fini(&data[i - 1]);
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
autopartol_interfaces__srv__SpeachText_Response__Sequence__fini(autopartol_interfaces__srv__SpeachText_Response__Sequence * array)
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
      autopartol_interfaces__srv__SpeachText_Response__fini(&array->data[i]);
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

autopartol_interfaces__srv__SpeachText_Response__Sequence *
autopartol_interfaces__srv__SpeachText_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Response__Sequence * array = (autopartol_interfaces__srv__SpeachText_Response__Sequence *)allocator.allocate(sizeof(autopartol_interfaces__srv__SpeachText_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = autopartol_interfaces__srv__SpeachText_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
autopartol_interfaces__srv__SpeachText_Response__Sequence__destroy(autopartol_interfaces__srv__SpeachText_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    autopartol_interfaces__srv__SpeachText_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
autopartol_interfaces__srv__SpeachText_Response__Sequence__are_equal(const autopartol_interfaces__srv__SpeachText_Response__Sequence * lhs, const autopartol_interfaces__srv__SpeachText_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!autopartol_interfaces__srv__SpeachText_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
autopartol_interfaces__srv__SpeachText_Response__Sequence__copy(
  const autopartol_interfaces__srv__SpeachText_Response__Sequence * input,
  autopartol_interfaces__srv__SpeachText_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(autopartol_interfaces__srv__SpeachText_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    autopartol_interfaces__srv__SpeachText_Response * data =
      (autopartol_interfaces__srv__SpeachText_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!autopartol_interfaces__srv__SpeachText_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          autopartol_interfaces__srv__SpeachText_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!autopartol_interfaces__srv__SpeachText_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "autopartol_interfaces/srv/detail/speach_text__functions.h"

bool
autopartol_interfaces__srv__SpeachText_Event__init(autopartol_interfaces__srv__SpeachText_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    autopartol_interfaces__srv__SpeachText_Event__fini(msg);
    return false;
  }
  // request
  if (!autopartol_interfaces__srv__SpeachText_Request__Sequence__init(&msg->request, 0)) {
    autopartol_interfaces__srv__SpeachText_Event__fini(msg);
    return false;
  }
  // response
  if (!autopartol_interfaces__srv__SpeachText_Response__Sequence__init(&msg->response, 0)) {
    autopartol_interfaces__srv__SpeachText_Event__fini(msg);
    return false;
  }
  return true;
}

void
autopartol_interfaces__srv__SpeachText_Event__fini(autopartol_interfaces__srv__SpeachText_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  autopartol_interfaces__srv__SpeachText_Request__Sequence__fini(&msg->request);
  // response
  autopartol_interfaces__srv__SpeachText_Response__Sequence__fini(&msg->response);
}

bool
autopartol_interfaces__srv__SpeachText_Event__are_equal(const autopartol_interfaces__srv__SpeachText_Event * lhs, const autopartol_interfaces__srv__SpeachText_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!autopartol_interfaces__srv__SpeachText_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!autopartol_interfaces__srv__SpeachText_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
autopartol_interfaces__srv__SpeachText_Event__copy(
  const autopartol_interfaces__srv__SpeachText_Event * input,
  autopartol_interfaces__srv__SpeachText_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!autopartol_interfaces__srv__SpeachText_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!autopartol_interfaces__srv__SpeachText_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

autopartol_interfaces__srv__SpeachText_Event *
autopartol_interfaces__srv__SpeachText_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Event * msg = (autopartol_interfaces__srv__SpeachText_Event *)allocator.allocate(sizeof(autopartol_interfaces__srv__SpeachText_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(autopartol_interfaces__srv__SpeachText_Event));
  bool success = autopartol_interfaces__srv__SpeachText_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
autopartol_interfaces__srv__SpeachText_Event__destroy(autopartol_interfaces__srv__SpeachText_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    autopartol_interfaces__srv__SpeachText_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
autopartol_interfaces__srv__SpeachText_Event__Sequence__init(autopartol_interfaces__srv__SpeachText_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Event * data = NULL;

  if (size) {
    data = (autopartol_interfaces__srv__SpeachText_Event *)allocator.zero_allocate(size, sizeof(autopartol_interfaces__srv__SpeachText_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = autopartol_interfaces__srv__SpeachText_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        autopartol_interfaces__srv__SpeachText_Event__fini(&data[i - 1]);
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
autopartol_interfaces__srv__SpeachText_Event__Sequence__fini(autopartol_interfaces__srv__SpeachText_Event__Sequence * array)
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
      autopartol_interfaces__srv__SpeachText_Event__fini(&array->data[i]);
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

autopartol_interfaces__srv__SpeachText_Event__Sequence *
autopartol_interfaces__srv__SpeachText_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  autopartol_interfaces__srv__SpeachText_Event__Sequence * array = (autopartol_interfaces__srv__SpeachText_Event__Sequence *)allocator.allocate(sizeof(autopartol_interfaces__srv__SpeachText_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = autopartol_interfaces__srv__SpeachText_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
autopartol_interfaces__srv__SpeachText_Event__Sequence__destroy(autopartol_interfaces__srv__SpeachText_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    autopartol_interfaces__srv__SpeachText_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
autopartol_interfaces__srv__SpeachText_Event__Sequence__are_equal(const autopartol_interfaces__srv__SpeachText_Event__Sequence * lhs, const autopartol_interfaces__srv__SpeachText_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!autopartol_interfaces__srv__SpeachText_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
autopartol_interfaces__srv__SpeachText_Event__Sequence__copy(
  const autopartol_interfaces__srv__SpeachText_Event__Sequence * input,
  autopartol_interfaces__srv__SpeachText_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(autopartol_interfaces__srv__SpeachText_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    autopartol_interfaces__srv__SpeachText_Event * data =
      (autopartol_interfaces__srv__SpeachText_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!autopartol_interfaces__srv__SpeachText_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          autopartol_interfaces__srv__SpeachText_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!autopartol_interfaces__srv__SpeachText_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
