# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rto_msgs:srv/StartRunLogging.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_StartRunLogging_Request(type):
    """Metaclass of message 'StartRunLogging_Request'."""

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
                'rto_msgs.srv.StartRunLogging_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__start_run_logging__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__start_run_logging__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__start_run_logging__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__start_run_logging__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__start_run_logging__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StartRunLogging_Request(metaclass=Metaclass_StartRunLogging_Request):
    """Message class 'StartRunLogging_Request'."""

    __slots__ = [
        '_run_id',
        '_run_index',
        '_surface_type',
        '_trajectory_id',
        '_trajectory_name',
        '_trajectory_label',
        '_target_acceleration_mps2',
        '_repeat_index',
        '_record_bag',
    ]

    _fields_and_field_types = {
        'run_id': 'string',
        'run_index': 'int32',
        'surface_type': 'string',
        'trajectory_id': 'int32',
        'trajectory_name': 'string',
        'trajectory_label': 'string',
        'target_acceleration_mps2': 'float',
        'repeat_index': 'int32',
        'record_bag': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.run_id = kwargs.get('run_id', str())
        self.run_index = kwargs.get('run_index', int())
        self.surface_type = kwargs.get('surface_type', str())
        self.trajectory_id = kwargs.get('trajectory_id', int())
        self.trajectory_name = kwargs.get('trajectory_name', str())
        self.trajectory_label = kwargs.get('trajectory_label', str())
        self.target_acceleration_mps2 = kwargs.get('target_acceleration_mps2', float())
        self.repeat_index = kwargs.get('repeat_index', int())
        self.record_bag = kwargs.get('record_bag', bool())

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
        if self.run_id != other.run_id:
            return False
        if self.run_index != other.run_index:
            return False
        if self.surface_type != other.surface_type:
            return False
        if self.trajectory_id != other.trajectory_id:
            return False
        if self.trajectory_name != other.trajectory_name:
            return False
        if self.trajectory_label != other.trajectory_label:
            return False
        if self.target_acceleration_mps2 != other.target_acceleration_mps2:
            return False
        if self.repeat_index != other.repeat_index:
            return False
        if self.record_bag != other.record_bag:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def run_id(self):
        """Message field 'run_id'."""
        return self._run_id

    @run_id.setter
    def run_id(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'run_id' field must be of type 'str'"
        self._run_id = value

    @property
    def run_index(self):
        """Message field 'run_index'."""
        return self._run_index

    @run_index.setter
    def run_index(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'run_index' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'run_index' field must be an integer in [-2147483648, 2147483647]"
        self._run_index = value

    @property
    def surface_type(self):
        """Message field 'surface_type'."""
        return self._surface_type

    @surface_type.setter
    def surface_type(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'surface_type' field must be of type 'str'"
        self._surface_type = value

    @property
    def trajectory_id(self):
        """Message field 'trajectory_id'."""
        return self._trajectory_id

    @trajectory_id.setter
    def trajectory_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'trajectory_id' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'trajectory_id' field must be an integer in [-2147483648, 2147483647]"
        self._trajectory_id = value

    @property
    def trajectory_name(self):
        """Message field 'trajectory_name'."""
        return self._trajectory_name

    @trajectory_name.setter
    def trajectory_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'trajectory_name' field must be of type 'str'"
        self._trajectory_name = value

    @property
    def trajectory_label(self):
        """Message field 'trajectory_label'."""
        return self._trajectory_label

    @trajectory_label.setter
    def trajectory_label(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'trajectory_label' field must be of type 'str'"
        self._trajectory_label = value

    @property
    def target_acceleration_mps2(self):
        """Message field 'target_acceleration_mps2'."""
        return self._target_acceleration_mps2

    @target_acceleration_mps2.setter
    def target_acceleration_mps2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'target_acceleration_mps2' field must be of type 'float'"
        self._target_acceleration_mps2 = value

    @property
    def repeat_index(self):
        """Message field 'repeat_index'."""
        return self._repeat_index

    @repeat_index.setter
    def repeat_index(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'repeat_index' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'repeat_index' field must be an integer in [-2147483648, 2147483647]"
        self._repeat_index = value

    @property
    def record_bag(self):
        """Message field 'record_bag'."""
        return self._record_bag

    @record_bag.setter
    def record_bag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'record_bag' field must be of type 'bool'"
        self._record_bag = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_StartRunLogging_Response(type):
    """Metaclass of message 'StartRunLogging_Response'."""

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
                'rto_msgs.srv.StartRunLogging_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__start_run_logging__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__start_run_logging__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__start_run_logging__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__start_run_logging__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__start_run_logging__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StartRunLogging_Response(metaclass=Metaclass_StartRunLogging_Response):
    """Message class 'StartRunLogging_Response'."""

    __slots__ = [
        '_success',
        '_output_dir',
        '_message',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'output_dir': 'string',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.output_dir = kwargs.get('output_dir', str())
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
        if self.output_dir != other.output_dir:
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
    def output_dir(self):
        """Message field 'output_dir'."""
        return self._output_dir

    @output_dir.setter
    def output_dir(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'output_dir' field must be of type 'str'"
        self._output_dir = value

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


class Metaclass_StartRunLogging(type):
    """Metaclass of service 'StartRunLogging'."""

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
                'rto_msgs.srv.StartRunLogging')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__start_run_logging

            from rto_msgs.srv import _start_run_logging
            if _start_run_logging.Metaclass_StartRunLogging_Request._TYPE_SUPPORT is None:
                _start_run_logging.Metaclass_StartRunLogging_Request.__import_type_support__()
            if _start_run_logging.Metaclass_StartRunLogging_Response._TYPE_SUPPORT is None:
                _start_run_logging.Metaclass_StartRunLogging_Response.__import_type_support__()


class StartRunLogging(metaclass=Metaclass_StartRunLogging):
    from rto_msgs.srv._start_run_logging import StartRunLogging_Request as Request
    from rto_msgs.srv._start_run_logging import StartRunLogging_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
