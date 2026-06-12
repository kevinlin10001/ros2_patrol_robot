#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist, TwistStamped


class CmdVelToStamped(Node):
	def __init__(self):
		super().__init__('cmd_vel_to_stamped')

		self.sub = self.create_subscription(
			Twist,
			'/cmd_vel',
			self.cmd_vel_callback,
			10
		)

		self.pub = self.create_publisher(
			TwistStamped,
			'/fishbot_diff_drive_controller/cmd_vel',
			10
		)

		self.get_logger().info(
			'Relay /cmd_vel Twist to /fishbot_diff_drive_controller/cmd_vel TwistStamped'
		)

	def cmd_vel_callback(self, msg):
		out = TwistStamped()
		out.header.stamp = self.get_clock().now().to_msg()
		out.header.frame_id = 'base_footprint'
		out.twist = msg
		self.pub.publish(out)


def main(args=None):
	rclpy.init(args=args)
	node = CmdVelToStamped()
	rclpy.spin(node)
	node.destroy_node()
	rclpy.shutdown()


if __name__ == '__main__':
	main()
