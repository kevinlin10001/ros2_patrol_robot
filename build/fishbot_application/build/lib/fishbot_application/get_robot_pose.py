import rclpy
from rclpy.node import Node
from rclpy.duration import Duration
from rclpy.time import Time

from tf2_ros import TransformListener, Buffer
from tf_transformations import euler_from_quaternion


class TFListener(Node):

	def __init__(self):
		super().__init__('tf2_listener')

		self.buffer = Buffer()
		self.listener = TransformListener(self.buffer, self)

		self.timer = self.create_timer(1.0, self.get_transform)

	def get_transform(self):
		try:
			tf = self.buffer.lookup_transform(
				'map',
				'base_footprint',
				Time(),
				timeout=Duration(seconds=1.0)
			)

			transform = tf.transform

			rotation_euler = euler_from_quaternion([
				transform.rotation.x,
				transform.rotation.y,
				transform.rotation.z,
				transform.rotation.w
			])

			self.get_logger().info(
				f'平移: x={transform.translation.x:.3f}, '
				f'y={transform.translation.y:.3f}, '
				f'z={transform.translation.z:.3f}; '
				f'四元数: x={transform.rotation.x:.3f}, '
				f'y={transform.rotation.y:.3f}, '
				f'z={transform.rotation.z:.3f}, '
				f'w={transform.rotation.w:.3f}; '
				f'欧拉角: roll={rotation_euler[0]:.3f}, '
				f'pitch={rotation_euler[1]:.3f}, '
				f'yaw={rotation_euler[2]:.3f}'
			)

		except Exception as e:
			self.get_logger().warn(f'不能够获取坐标变换，原因: {str(e)}')


def main():
	rclpy.init()
	node = TFListener()

	try:
		rclpy.spin(node)
	except KeyboardInterrupt:
		pass

	node.destroy_node()
	rclpy.shutdown()


if __name__ == '__main__':
	main()