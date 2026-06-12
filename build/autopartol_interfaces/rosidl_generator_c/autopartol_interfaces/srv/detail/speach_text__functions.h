// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from autopartol_interfaces:srv/SpeachText.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "autopartol_interfaces/srv/speach_text.h"


#ifndef AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__FUNCTIONS_H_
#define AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "autopartol_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "autopartol_interfaces/srv/detail/speach_text__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_type_hash_t *
autopartol_interfaces__srv__SpeachText__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
autopartol_interfaces__srv__SpeachText__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource *
autopartol_interfaces__srv__SpeachText__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
autopartol_interfaces__srv__SpeachText__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize srv/SpeachText message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * autopartol_interfaces__srv__SpeachText_Request
 * )) before or use
 * autopartol_interfaces__srv__SpeachText_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Request__init(autopartol_interfaces__srv__SpeachText_Request * msg);

/// Finalize srv/SpeachText message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Request__fini(autopartol_interfaces__srv__SpeachText_Request * msg);

/// Create srv/SpeachText message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * autopartol_interfaces__srv__SpeachText_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
autopartol_interfaces__srv__SpeachText_Request *
autopartol_interfaces__srv__SpeachText_Request__create(void);

/// Destroy srv/SpeachText message.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Request__destroy(autopartol_interfaces__srv__SpeachText_Request * msg);

/// Check for srv/SpeachText message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Request__are_equal(const autopartol_interfaces__srv__SpeachText_Request * lhs, const autopartol_interfaces__srv__SpeachText_Request * rhs);

/// Copy a srv/SpeachText message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Request__copy(
  const autopartol_interfaces__srv__SpeachText_Request * input,
  autopartol_interfaces__srv__SpeachText_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_type_hash_t *
autopartol_interfaces__srv__SpeachText_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
autopartol_interfaces__srv__SpeachText_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource *
autopartol_interfaces__srv__SpeachText_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
autopartol_interfaces__srv__SpeachText_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/SpeachText messages.
/**
 * It allocates the memory for the number of elements and calls
 * autopartol_interfaces__srv__SpeachText_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Request__Sequence__init(autopartol_interfaces__srv__SpeachText_Request__Sequence * array, size_t size);

/// Finalize array of srv/SpeachText messages.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Request__Sequence__fini(autopartol_interfaces__srv__SpeachText_Request__Sequence * array);

/// Create array of srv/SpeachText messages.
/**
 * It allocates the memory for the array and calls
 * autopartol_interfaces__srv__SpeachText_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
autopartol_interfaces__srv__SpeachText_Request__Sequence *
autopartol_interfaces__srv__SpeachText_Request__Sequence__create(size_t size);

/// Destroy array of srv/SpeachText messages.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Request__Sequence__destroy(autopartol_interfaces__srv__SpeachText_Request__Sequence * array);

/// Check for srv/SpeachText message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Request__Sequence__are_equal(const autopartol_interfaces__srv__SpeachText_Request__Sequence * lhs, const autopartol_interfaces__srv__SpeachText_Request__Sequence * rhs);

/// Copy an array of srv/SpeachText messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Request__Sequence__copy(
  const autopartol_interfaces__srv__SpeachText_Request__Sequence * input,
  autopartol_interfaces__srv__SpeachText_Request__Sequence * output);

/// Initialize srv/SpeachText message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * autopartol_interfaces__srv__SpeachText_Response
 * )) before or use
 * autopartol_interfaces__srv__SpeachText_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Response__init(autopartol_interfaces__srv__SpeachText_Response * msg);

/// Finalize srv/SpeachText message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Response__fini(autopartol_interfaces__srv__SpeachText_Response * msg);

/// Create srv/SpeachText message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * autopartol_interfaces__srv__SpeachText_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
autopartol_interfaces__srv__SpeachText_Response *
autopartol_interfaces__srv__SpeachText_Response__create(void);

/// Destroy srv/SpeachText message.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Response__destroy(autopartol_interfaces__srv__SpeachText_Response * msg);

/// Check for srv/SpeachText message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Response__are_equal(const autopartol_interfaces__srv__SpeachText_Response * lhs, const autopartol_interfaces__srv__SpeachText_Response * rhs);

/// Copy a srv/SpeachText message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Response__copy(
  const autopartol_interfaces__srv__SpeachText_Response * input,
  autopartol_interfaces__srv__SpeachText_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_type_hash_t *
autopartol_interfaces__srv__SpeachText_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
autopartol_interfaces__srv__SpeachText_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource *
autopartol_interfaces__srv__SpeachText_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
autopartol_interfaces__srv__SpeachText_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/SpeachText messages.
/**
 * It allocates the memory for the number of elements and calls
 * autopartol_interfaces__srv__SpeachText_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Response__Sequence__init(autopartol_interfaces__srv__SpeachText_Response__Sequence * array, size_t size);

/// Finalize array of srv/SpeachText messages.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Response__Sequence__fini(autopartol_interfaces__srv__SpeachText_Response__Sequence * array);

/// Create array of srv/SpeachText messages.
/**
 * It allocates the memory for the array and calls
 * autopartol_interfaces__srv__SpeachText_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
autopartol_interfaces__srv__SpeachText_Response__Sequence *
autopartol_interfaces__srv__SpeachText_Response__Sequence__create(size_t size);

/// Destroy array of srv/SpeachText messages.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Response__Sequence__destroy(autopartol_interfaces__srv__SpeachText_Response__Sequence * array);

/// Check for srv/SpeachText message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Response__Sequence__are_equal(const autopartol_interfaces__srv__SpeachText_Response__Sequence * lhs, const autopartol_interfaces__srv__SpeachText_Response__Sequence * rhs);

/// Copy an array of srv/SpeachText messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Response__Sequence__copy(
  const autopartol_interfaces__srv__SpeachText_Response__Sequence * input,
  autopartol_interfaces__srv__SpeachText_Response__Sequence * output);

/// Initialize srv/SpeachText message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * autopartol_interfaces__srv__SpeachText_Event
 * )) before or use
 * autopartol_interfaces__srv__SpeachText_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Event__init(autopartol_interfaces__srv__SpeachText_Event * msg);

/// Finalize srv/SpeachText message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Event__fini(autopartol_interfaces__srv__SpeachText_Event * msg);

/// Create srv/SpeachText message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * autopartol_interfaces__srv__SpeachText_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
autopartol_interfaces__srv__SpeachText_Event *
autopartol_interfaces__srv__SpeachText_Event__create(void);

/// Destroy srv/SpeachText message.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Event__destroy(autopartol_interfaces__srv__SpeachText_Event * msg);

/// Check for srv/SpeachText message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Event__are_equal(const autopartol_interfaces__srv__SpeachText_Event * lhs, const autopartol_interfaces__srv__SpeachText_Event * rhs);

/// Copy a srv/SpeachText message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Event__copy(
  const autopartol_interfaces__srv__SpeachText_Event * input,
  autopartol_interfaces__srv__SpeachText_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_type_hash_t *
autopartol_interfaces__srv__SpeachText_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
autopartol_interfaces__srv__SpeachText_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource *
autopartol_interfaces__srv__SpeachText_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
autopartol_interfaces__srv__SpeachText_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/SpeachText messages.
/**
 * It allocates the memory for the number of elements and calls
 * autopartol_interfaces__srv__SpeachText_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Event__Sequence__init(autopartol_interfaces__srv__SpeachText_Event__Sequence * array, size_t size);

/// Finalize array of srv/SpeachText messages.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Event__Sequence__fini(autopartol_interfaces__srv__SpeachText_Event__Sequence * array);

/// Create array of srv/SpeachText messages.
/**
 * It allocates the memory for the array and calls
 * autopartol_interfaces__srv__SpeachText_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
autopartol_interfaces__srv__SpeachText_Event__Sequence *
autopartol_interfaces__srv__SpeachText_Event__Sequence__create(size_t size);

/// Destroy array of srv/SpeachText messages.
/**
 * It calls
 * autopartol_interfaces__srv__SpeachText_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
void
autopartol_interfaces__srv__SpeachText_Event__Sequence__destroy(autopartol_interfaces__srv__SpeachText_Event__Sequence * array);

/// Check for srv/SpeachText message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Event__Sequence__are_equal(const autopartol_interfaces__srv__SpeachText_Event__Sequence * lhs, const autopartol_interfaces__srv__SpeachText_Event__Sequence * rhs);

/// Copy an array of srv/SpeachText messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_autopartol_interfaces
bool
autopartol_interfaces__srv__SpeachText_Event__Sequence__copy(
  const autopartol_interfaces__srv__SpeachText_Event__Sequence * input,
  autopartol_interfaces__srv__SpeachText_Event__Sequence * output);
#ifdef __cplusplus
}
#endif

#endif  // AUTOPARTOL_INTERFACES__SRV__DETAIL__SPEACH_TEXT__FUNCTIONS_H_
