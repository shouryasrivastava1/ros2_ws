// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from hexapod_msgs:msg/LegInfo.idl
// generated code does not contain a copyright notice

#include "hexapod_msgs/msg/detail/leg_info__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_hexapod_msgs
const rosidl_type_hash_t *
hexapod_msgs__msg__LegInfo__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x38, 0x4b, 0xb0, 0xf3, 0x04, 0x1a, 0x9e, 0xf3,
      0x17, 0x1e, 0xff, 0x5d, 0x9e, 0x04, 0x30, 0x18,
      0x4e, 0xed, 0x0b, 0x3f, 0x9c, 0x1e, 0xef, 0x3a,
      0x07, 0xd7, 0xb9, 0x3c, 0x55, 0xf4, 0x2b, 0x9e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char hexapod_msgs__msg__LegInfo__TYPE_NAME[] = "hexapod_msgs/msg/LegInfo";

// Define type names, field names, and default values
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__leg_id[] = "leg_id";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__coxa[] = "coxa";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__femur[] = "femur";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__tibia[] = "tibia";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__coxa_radians[] = "coxa_radians";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__femur_radians[] = "femur_radians";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__tibia_radians[] = "tibia_radians";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__coxa_offset[] = "coxa_offset";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__femur_offset[] = "femur_offset";
static char hexapod_msgs__msg__LegInfo__FIELD_NAME__tibia_offset[] = "tibia_offset";

static rosidl_runtime_c__type_description__Field hexapod_msgs__msg__LegInfo__FIELDS[] = {
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__leg_id, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__coxa, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__femur, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__tibia, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__coxa_radians, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__femur_radians, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__tibia_radians, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__coxa_offset, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__femur_offset, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hexapod_msgs__msg__LegInfo__FIELD_NAME__tibia_offset, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hexapod_msgs__msg__LegInfo__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hexapod_msgs__msg__LegInfo__TYPE_NAME, 24, 24},
      {hexapod_msgs__msg__LegInfo__FIELDS, 10, 10},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 leg_id\n"
  "float32 coxa\n"
  "float32 femur\n"
  "float32 tibia\n"
  "float32 coxa_radians\n"
  "float32 femur_radians\n"
  "float32 tibia_radians\n"
  "int32 coxa_offset\n"
  "int32 femur_offset\n"
  "int32 tibia_offset";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
hexapod_msgs__msg__LegInfo__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hexapod_msgs__msg__LegInfo__TYPE_NAME, 24, 24},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 174, 174},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hexapod_msgs__msg__LegInfo__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hexapod_msgs__msg__LegInfo__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
