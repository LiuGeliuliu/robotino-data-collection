# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rto_msgs:msg/MotorReadings.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'actual_rpm'
# Member 'currents_a'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MotorReadings(type):
    """Metaclass of message 'MotorReadings'."""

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
                'rto_msgs.msg.MotorReadings')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__motor_readings
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__motor_readings
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__motor_readings
            cls._TYPE_SUPPORT = module.type_support_msg__msg__motor_readings
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__motor_readings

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


class MotorReadings(metaclass=Metaclass_MotorReadings):
    """Message class 'MotorReadings'."""

    __slots__ = [
        '_stamp',
        '_actual_rpm',
        '_currents_a',
    ]

    _fields_and_field_types = {
        'stamp': 'builtin_interfaces/Time',
        'actual_rpm': 'float[3]',
        'currents_a': 'float[3]',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())
        if 'actual_rpm' not in kwargs:
            self.actual_rpm = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.actual_rpm = numpy.array(kwargs.get('actual_rpm'), dtype=numpy.float32)
            assert self.actual_rpm.shape == (3, )
        if 'currents_a' not in kwargs:
            self.currents_a = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.currents_a = numpy.array(kwargs.get('currents_a'), dtype=numpy.float32)
            assert self.currents_a.shape == (3, )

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
        if all(self.actual_rpm != other.actual_rpm):
            return False
        if all(self.currents_a != other.currents_a):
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
    def actual_rpm(self):
        """Message field 'actual_rpm'."""
        return self._actual_rpm

    @actual_rpm.setter
    def actual_rpm(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'actual_rpm' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'actual_rpm' numpy.ndarray() must have a size of 3"
            self._actual_rpm = value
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
                "The 'actual_rpm' field must be a set or sequence with length 3 and each value of type 'float'"
        self._actual_rpm = numpy.array(value, dtype=numpy.float32)

    @property
    def currents_a(self):
        """Message field 'currents_a'."""
        return self._currents_a

    @currents_a.setter
    def currents_a(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'currents_a' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'currents_a' numpy.ndarray() must have a size of 3"
            self._currents_a = value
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
                "The 'currents_a' field must be a set or sequence with length 3 and each value of type 'float'"
        self._currents_a = numpy.array(value, dtype=numpy.float32)
