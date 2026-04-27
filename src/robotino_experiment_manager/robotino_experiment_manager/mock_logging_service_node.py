#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from rto_msgs.srv import StartRunLogging, StopRunLogging


class MockLoggingServiceNode(Node):
    def __init__(self):
        super().__init__('mock_logging_service_node')

        self.start_srv = self.create_service(
            StartRunLogging,
            '/start_run_logging',
            self.handle_start
        )
        self.stop_srv = self.create_service(
            StopRunLogging,
            '/stop_run_logging',
            self.handle_stop
        )

        self.get_logger().info('mock logging services ready')

    def handle_start(self, request, response):
        self.get_logger().info(f'mock start_run_logging called: {request}')
        if hasattr(response, 'success'):
            response.success = True
        if hasattr(response, 'message'):
            response.message = 'mock start ok'
        return response

    def handle_stop(self, request, response):
        self.get_logger().info(f'mock stop_run_logging called: {request}')
        if hasattr(response, 'success'):
            response.success = True
        if hasattr(response, 'message'):
            response.message = 'mock stop ok'
        return response


def main(args=None):
    rclpy.init(args=args)
    node = MockLoggingServiceNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
