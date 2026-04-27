# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rto_msgs:srv/StopRunLogging.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_StopRunLogging_Request(type):
    """Metaclass of message 'StopRunLogging_Request'."""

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
                'rto_msgs.srv.StopRunLogging_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__stop_run_logging__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__stop_run_logging__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__stop_run_logging__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__stop_run_logging__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__stop_run_logging__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StopRunLogging_Request(metaclass=Metaclass_StopRunLogging_Request):
    """Message class 'StopRunLogging_Request'."""

    __slots__ = [
    ]

    _fields_and_field_types = {
    }

    SLOT_TYPES = (
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))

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
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_StopRunLogging_Response(type):
    """Metaclass of message 'StopRunLogging_Response'."""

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
                'rto_msgs.srv.StopRunLogging_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__stop_run_logging__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__stop_run_logging__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__stop_run_logging__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__stop_run_logging__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__stop_run_logging__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StopRunLogging_Response(metaclass=Metaclass_StopRunLogging_Response):
    """Message class 'StopRunLogging_Response'."""

    __slots__ = [
        '_success',
        '_csv_path',
        '_metadata_path',
        '_message',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'csv_path': 'string',
        'metadata_path': 'string',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.csv_path = kwargs.get('csv_path', str())
        self.metadata_path = kwargs.get('metadata_path', str())
        self.message = kwargs.get('message', str())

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
        if self.success != other.success:
            return False
        if self.csv_path != other.csv_path:
            return False
        if self.metadata_path != other.metadata_path:
            return False
        if self.message != other.message:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value

    @property
    def csv_path(self):
        """Message field 'csv_path'."""
        return self._csv_path

    @csv_path.setter
    def csv_path(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'csv_path' field must be of type 'str'"
        self._csv_path = value

    @property
    def metadata_path(self):
        """Message field 'metadata_path'."""
        return self._metadata_path

    @metadata_path.setter
    def metadata_path(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'metadata_path' field must be of type 'str'"
        self._metadata_path = value

    @property
    def message(self):
        """Message field 'message'."""
        return self._message

    @message.setter
    def message(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'message' field must be of type 'str'"
        self._message = value


class Metaclass_StopRunLogging(type):
    """Metaclass of service 'StopRunLogging'."""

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
                'rto_msgs.srv.StopRunLogging')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__stop_run_logging

            from rto_msgs.srv import _stop_run_logging
            if _stop_run_logging.Metaclass_StopRunLogging_Request._TYPE_SUPPORT is None:
                _stop_run_logging.Metaclass_StopRunLogging_Request.__import_type_support__()
            if _stop_run_logging.Metaclass_StopRunLogging_Response._TYPE_SUPPORT is None:
                _stop_run_logging.Metaclass_StopRunLogging_Response.__import_type_support__()


class StopRunLogging(metaclass=Metaclass_StopRunLogging):
    from rto_msgs.srv._stop_run_logging import StopRunLogging_Request as Request
    from rto_msgs.srv._stop_run_logging import StopRunLogging_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
