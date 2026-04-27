# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rto_msgs:srv/ResetOdometry.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ResetOdometry_Request(type):
    """Metaclass of message 'ResetOdometry_Request'."""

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
                'rto_msgs.srv.ResetOdometry_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__reset_odometry__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__reset_odometry__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__reset_odometry__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__reset_odometry__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__reset_odometry__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ResetOdometry_Request(metaclass=Metaclass_ResetOdometry_Request):
    """Message class 'ResetOdometry_Request'."""

    __slots__ = [
        '_x',
        '_y',
        '_phi',
    ]

    _fields_and_field_types = {
        'x': 'float',
        'y': 'float',
        'phi': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.x = kwargs.get('x', float())
        self.y = kwargs.get('y', float())
        self.phi = kwargs.get('phi', float())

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
        if self.x != other.x:
            return False
        if self.y != other.y:
            return False
        if self.phi != other.phi:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def x(self):
        """Message field 'x'."""
        return self._x

    @x.setter
    def x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'x' field must be of type 'float'"
        self._x = value

    @property
    def y(self):
        """Message field 'y'."""
        return self._y

    @y.setter
    def y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'y' field must be of type 'float'"
        self._y = value

    @property
    def phi(self):
        """Message field 'phi'."""
        return self._phi

    @phi.setter
    def phi(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'phi' field must be of type 'float'"
        self._phi = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_ResetOdometry_Response(type):
    """Metaclass of message 'ResetOdometry_Response'."""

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
                'rto_msgs.srv.ResetOdometry_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__reset_odometry__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__reset_odometry__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__reset_odometry__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__reset_odometry__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__reset_odometry__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ResetOdometry_Response(metaclass=Metaclass_ResetOdometry_Response):
    """Message class 'ResetOdometry_Response'."""

    __slots__ = [
        '_status',
    ]

    _fields_and_field_types = {
        'status': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', bool())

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
        if self.status != other.status:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'status' field must be of type 'bool'"
        self._status = value


class Metaclass_ResetOdometry(type):
    """Metaclass of service 'ResetOdometry'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('rto_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'rto_msgs.srv.ResetOdometry')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__reset_odometry

            from rto_msgs.srv import _reset_odometry
            if _reset_odometry.Metaclass_ResetOdometry_Request._TYPE_SUPPORT is None:
                _reset_odometry.Metaclass_ResetOdometry_Request.__import_type_support__()
            if _reset_odometry.Metaclass_ResetOdometry_Response._TYPE_SUPPORT is None:
                _reset_odometry.Metaclass_ResetOdometry_Response.__import_type_support__()


class ResetOdometry(metaclass=Metaclass_ResetOdometry):
    from rto_msgs.srv._reset_odometry import ResetOdometry_Request as Request
    from rto_msgs.srv._reset_odometry import ResetOdometry_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
