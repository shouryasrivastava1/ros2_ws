// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from hexapod_msgs:msg/LegState.idl
// generated code does not contain a copyright notice

#include "hexapod_msgs/msg/detail/leg_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_hexapod_msgs
const rosidl_type_hash_t *
hexapod_msgs__msg__LegState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb5, 0x5b, 0x59, 0xf4, 0x4c, 0x06, 0x32, 0xa9,
      0x3f, 0x5a, 0x65, 0xee, 0x31, 0x29, 0x8a, 0x48,
      0x30, 0x10, 0x6b, 0xdc, 0xe5, 0x2a, 0x51, 0x21,
      0x18, 0x0a, 0xdb, 0x2e, 0x2b, 0xf0, 0xf9, 0x97,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "hexapod_msgs/msg/detail/leg_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t hexapod_msgs__msg__LegInfo__EXPECTED_HASH = {1, {
    0x38, 0x4b, 0xb0, 0xf3, 0x04, 0x1a, 0x9e, 0xf3,
    0x17, 0x1e, 0xff, 0x5d, 0x9e, 0x04, 0x30, 0x18,
    0x4e, 0xed, 0x0b, 0x3f, 0x9c, 0x1e, 0xef, 0x3a,
    0x07, 0xd7, 0xb9, 0x3c, 0x55, 0xf4, 0x2b, 0x9e,
  }};
#endif

static char hexapod_msgs__msg__LegState__TYPE_NAME[] = "hexapod_msgs/msg/LegState";
static char hexapod_msgs__msg__LegInfo__TYPE_NAME[] = "hexapod_msgs/msg/LegInfo";

// Define type names, field names, and default values
static char hexapod_msgs__msg__LegState__FIELD_NAME__state[] = "state";

static rosidl_runtime_c__type_description__Field hexapod_msgs__msg__LegState__FIELDS[] = {
  {
    {hexapod_msgs__msg__LegState__FIELD_NAME__state, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {hexapod_msgs__msg__LegInfo__TYPE_NAME, 24, 24},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription hexapod_msgs__msg__LegState__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {hexapod_msgs__msg__LegInfo__TYPE_NAME, 24, 24},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hexapod_msgs__msg__LegState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hexapod_msgs__msg__LegState__TYPE_NAME, 25, 25},
      {hexapod_msgs__msg__LegState__FIELDS, 1, 1},
    },
    {hexapod_msgs__msg__LegState__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&hexapod_msgs__msg__LegInfo__EXPECTED_HASH, hexapod_msgs__msg__LegInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = hexapod_msgs__msg__LegInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "LegInfo[] state";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
hexapod_msgs__msg__LegState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hexapod_msgs__msg__LegState__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 15, 15},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hexapod_msgs__msg__LegState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hexapod_msgs__msg__LegState__get_individual_type_description_source(NULL),
    sources[1] = *hexapod_msgs__msg__LegInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
