# generated from rosidl_generator_py/resource/_idl.py.em
# with input from first_project:msg/TfErrorMsg.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TfErrorMsg(type):
    """Metaclass of message 'TfErrorMsg'."""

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
            module = import_type_support('first_project')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'first_project.msg.TfErrorMsg')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__tf_error_msg
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__tf_error_msg
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__tf_error_msg
            cls._TYPE_SUPPORT = module.type_support_msg__msg__tf_error_msg
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__tf_error_msg

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TfErrorMsg(metaclass=Metaclass_TfErrorMsg):
    """Message class 'TfErrorMsg'."""

    __slots__ = [
        '_header',
        '_tf_error',
        '_time_from_start',
        '_travelled_distance',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'tf_error': 'float',
        'time_from_start': 'int32',
        'travelled_distance': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.tf_error = kwargs.get('tf_error', float())
        self.time_from_start = kwargs.get('time_from_start', int())
        self.travelled_distance = kwargs.get('travelled_distance', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.tf_error != other.tf_error:
            return False
        if self.time_from_start != other.time_from_start:
            return False
        if self.travelled_distance != other.travelled_distance:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def tf_error(self):
        """Message field 'tf_error'."""
        return self._tf_error

    @tf_error.setter
    def tf_error(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'tf_error' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'tf_error' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._tf_error = value

    @builtins.property
    def time_from_start(self):
        """Message field 'time_from_start'."""
        return self._time_from_start

    @time_from_start.setter
    def time_from_start(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'time_from_start' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'time_from_start' field must be an integer in [-2147483648, 2147483647]"
        self._time_from_start = value

    @builtins.property
    def travelled_distance(self):
        """Message field 'travelled_distance'."""
        return self._travelled_distance

    @travelled_distance.setter
    def travelled_distance(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'travelled_distance' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'travelled_distance' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._travelled_distance = value
