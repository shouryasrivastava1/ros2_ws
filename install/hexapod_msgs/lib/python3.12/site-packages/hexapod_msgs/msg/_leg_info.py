# generated from rosidl_generator_py/resource/_idl.py.em
# with input from hexapod_msgs:msg/LegInfo.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LegInfo(type):
    """Metaclass of message 'LegInfo'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('hexapod_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'hexapod_msgs.msg.LegInfo')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__leg_info
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__leg_info
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__leg_info
            cls._TYPE_SUPPORT = module.type_support_msg__msg__leg_info
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__leg_info

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class LegInfo(metaclass=Metaclass_LegInfo):
    """Message class 'LegInfo'."""

    __slots__ = [
        '_leg_id',
        '_coxa',
        '_femur',
        '_tibia',
        '_coxa_radians',
        '_femur_radians',
        '_tibia_radians',
        '_coxa_offset',
        '_femur_offset',
        '_tibia_offset',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'leg_id': 'int32',
        'coxa': 'float',
        'femur': 'float',
        'tibia': 'float',
        'coxa_radians': 'float',
        'femur_radians': 'float',
        'tibia_radians': 'float',
        'coxa_offset': 'int32',
        'femur_offset': 'int32',
        'tibia_offset': 'int32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.leg_id = kwargs.get('leg_id', int())
        self.coxa = kwargs.get('coxa', float())
        self.femur = kwargs.get('femur', float())
        self.tibia = kwargs.get('tibia', float())
        self.coxa_radians = kwargs.get('coxa_radians', float())
        self.femur_radians = kwargs.get('femur_radians', float())
        self.tibia_radians = kwargs.get('tibia_radians', float())
        self.coxa_offset = kwargs.get('coxa_offset', int())
        self.femur_offset = kwargs.get('femur_offset', int())
        self.tibia_offset = kwargs.get('tibia_offset', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.leg_id != other.leg_id:
            return False
        if self.coxa != other.coxa:
            return False
        if self.femur != other.femur:
            return False
        if self.tibia != other.tibia:
            return False
        if self.coxa_radians != other.coxa_radians:
            return False
        if self.femur_radians != other.femur_radians:
            return False
        if self.tibia_radians != other.tibia_radians:
            return False
        if self.coxa_offset != other.coxa_offset:
            return False
        if self.femur_offset != other.femur_offset:
            return False
        if self.tibia_offset != other.tibia_offset:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def leg_id(self):
        """Message field 'leg_id'."""
        return self._leg_id

    @leg_id.setter
    def leg_id(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'leg_id' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'leg_id' field must be an integer in [-2147483648, 2147483647]"
        self._leg_id = value

    @builtins.property
    def coxa(self):
        """Message field 'coxa'."""
        return self._coxa

    @coxa.setter
    def coxa(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'coxa' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'coxa' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._coxa = value

    @builtins.property
    def femur(self):
        """Message field 'femur'."""
        return self._femur

    @femur.setter
    def femur(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'femur' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'femur' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._femur = value

    @builtins.property
    def tibia(self):
        """Message field 'tibia'."""
        return self._tibia

    @tibia.setter
    def tibia(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'tibia' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'tibia' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._tibia = value

    @builtins.property
    def coxa_radians(self):
        """Message field 'coxa_radians'."""
        return self._coxa_radians

    @coxa_radians.setter
    def coxa_radians(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'coxa_radians' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'coxa_radians' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._coxa_radians = value

    @builtins.property
    def femur_radians(self):
        """Message field 'femur_radians'."""
        return self._femur_radians

    @femur_radians.setter
    def femur_radians(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'femur_radians' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'femur_radians' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._femur_radians = value

    @builtins.property
    def tibia_radians(self):
        """Message field 'tibia_radians'."""
        return self._tibia_radians

    @tibia_radians.setter
    def tibia_radians(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'tibia_radians' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'tibia_radians' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._tibia_radians = value

    @builtins.property
    def coxa_offset(self):
        """Message field 'coxa_offset'."""
        return self._coxa_offset

    @coxa_offset.setter
    def coxa_offset(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'coxa_offset' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'coxa_offset' field must be an integer in [-2147483648, 2147483647]"
        self._coxa_offset = value

    @builtins.property
    def femur_offset(self):
        """Message field 'femur_offset'."""
        return self._femur_offset

    @femur_offset.setter
    def femur_offset(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'femur_offset' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'femur_offset' field must be an integer in [-2147483648, 2147483647]"
        self._femur_offset = value

    @builtins.property
    def tibia_offset(self):
        """Message field 'tibia_offset'."""
        return self._tibia_offset

    @tibia_offset.setter
    def tibia_offset(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'tibia_offset' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'tibia_offset' field must be an integer in [-2147483648, 2147483647]"
        self._tibia_offset = value
