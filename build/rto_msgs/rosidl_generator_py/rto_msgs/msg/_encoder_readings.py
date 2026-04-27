# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rto_msgs:msg/EncoderReadings.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'velocities_ticks_per_s'
# Member 'positions_ticks'
# Member 'encoder_rpm'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EncoderReadings(type):
    """Metaclass of message 'EncoderReadings'."""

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
            module = import_type_support('rto_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'rto_msgs.msg.EncoderReadings')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__encoder_readings
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__encoder_readings
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__encoder_readings
            cls._TYPE_SUPPORT = module.type_support_msg__msg__encoder_readings
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__encoder_readings

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class EncoderReadings(metaclass=Metaclass_EncoderReadings):
    """Message class 'EncoderReadings'."""

    __slots__ = [
        '_stamp',
        '_velocities_ticks_per_s',
        '_positions_ticks',
        '_encoder_rpm',
    ]

    _fields_and_field_types = {
        'stamp': 'builtin_interfaces/Time',
        'velocities_ticks_per_s': 'int32[3]',
        'positions_ticks': 'int32[3]',
        'encoder_rpm': 'float[3]',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('int32'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('int32'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())
        if 'velocities_ticks_per_s' not in kwargs:
            self.velocities_ticks_per_s = numpy.zeros(3, dtype=numpy.int32)
        else:
            self.velocities_ticks_per_s = numpy.array(kwargs.get('velocities_ticks_per_s'), dtype=numpy.int32)
            assert self.velocities_ticks_per_s.shape == (3, )
        if 'positions_ticks' not in kwargs:
            self.positions_ticks = numpy.zeros(3, dtype=numpy.int32)
        else:
            self.positions_ticks = numpy.array(kwargs.get('positions_ticks'), dtype=numpy.int32)
            assert self.positions_ticks.shape == (3, )
        if 'encoder_rpm' not in kwargs:
            self.encoder_rpm = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.encoder_rpm = numpy.array(kwargs.get('encoder_rpm'), dtype=numpy.float32)
            assert self.encoder_rpm.shape == (3, )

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
        if self.stamp != other.stamp:
            return False
        if all(self.velocities_ticks_per_s != other.velocities_ticks_per_s):
            return False
        if all(self.positions_ticks != other.positions_ticks):
            return False
        if all(self.encoder_rpm != other.encoder_rpm):
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def stamp(self):
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'stamp' field must be a sub message of type 'Time'"
        self._stamp = value

    @property
    def velocities_ticks_per_s(self):
        """Message field 'velocities_ticks_per_s'."""
        return self._velocities_ticks_per_s

    @velocities_ticks_per_s.setter
    def velocities_ticks_per_s(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.int32, \
                "The 'velocities_ticks_per_s' numpy.ndarray() must have the dtype of 'numpy.int32'"
            assert value.size == 3, \
                "The 'velocities_ticks_per_s' numpy.ndarray() must have a size of 3"
            self._velocities_ticks_per_s = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 3 and
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'velocities_ticks_per_s' field must be a set or sequence with length 3 and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._velocities_ticks_per_s = numpy.array(value, dtype=numpy.int32)

    @property
    def positions_ticks(self):
        """Message field 'positions_ticks'."""
        return self._positions_ticks

    @positions_ticks.setter
    def positions_ticks(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.int32, \
                "The 'positions_ticks' numpy.ndarray() must have the dtype of 'numpy.int32'"
            assert value.size == 3, \
                "The 'positions_ticks' numpy.ndarray() must have a size of 3"
            self._positions_ticks = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 3 and
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'positions_ticks' field must be a set or sequence with length 3 and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._positions_ticks = numpy.array(value, dtype=numpy.int32)

    @property
    def encoder_rpm(self):
        """Message field 'encoder_rpm'."""
        return self._encoder_rpm

    @encoder_rpm.setter
    def encoder_rpm(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'encoder_rpm' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'encoder_rpm' numpy.ndarray() must have a size of 3"
            self._encoder_rpm = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 True), \
                "The 'encoder_rpm' field must be a set or sequence with length 3 and each value of type 'float'"
        self._encoder_rpm = numpy.array(value, dtype=numpy.float32)
