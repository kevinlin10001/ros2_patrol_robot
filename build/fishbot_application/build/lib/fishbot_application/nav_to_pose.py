from geometry_msgs.msg import PoseStamped
from nav2_simple_commander.robot_navigator import BasicNavigator, TaskResult
import rclpy
from rclpy.duration import Duration


def main():
	rclpy.init()

	navigator = BasicNavigator()

	# 等待 Nav2 启动完成
	navigator.waitUntilNav2Active()

	# 设置目标点坐标
	goal_pose = PoseStamped()
	goal_pose.header.frame_id = 'map'
	goal_pose.header.stamp = navigator.get_clock().now().to_msg()
	goal_pose.pose.position.x = 1.0
	goal_pose.pose.position.y = 1.0
	goal_pose.pose.orientation.w = 1.0

	# 发送目标点
	navigator.goToPose(goal_pose)

	while not navigator.isTaskComplete():
		feedback = navigator.getFeedback()

		if feedback:
			estimated_time_remaining = Duration.from_msg(
				feedback.estimated_time_remaining
			).nanoseconds / 1e9

			navigator.get_logger().info(
				f'预计: {estimated_time_remaining:.1f} s 后到达'
			)

			# 超时自动取消
			if Duration.from_msg(feedback.navigation_time) > Duration(seconds=600.0):
				navigator.cancelTask()

	# 最终结果判断
	result = navigator.getResult()

	if result == TaskResult.SUCCEEDED:
		navigator.get_logger().info('导航结果：成功')
	elif result == TaskResult.CANCELED:
		navigator.get_logger().warn('导航结果：被取消')
	elif result == TaskResult.FAILED:
		navigator.get_logger().error('导航结果：失败')
	else:
		navigator.get_logger().error('导航结果：返回状态无效')

	navigator.destroy_node()
	rclpy.shutdown()


if __name__ == '__main__':
	main()