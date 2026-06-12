import os

import launch
import launch_ros

from ament_index_python.packages import get_package_share_directory
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration


def generate_launch_description():
	# 机器人在 Gazebo 中的名字
	robot_name_in_model = "fishbot"

	# 获取功能包路径
	fishbot_description_path = get_package_share_directory('fishbot_description')
	ros_gz_sim_path = get_package_share_directory('ros_gz_sim')

	# 默认模型路径
	default_model_path = os.path.join(
		fishbot_description_path,
		"urdf",
		"fishbot",
		"fishbot.urdf.xacro"
	)

	# 默认 world 路径
	default_world_path = os.path.join(
		fishbot_description_path,
		"world",
		"custom_room.world"
	)

	default_controller_config_path = os.path.join(
		fishbot_description_path,
		"config",
		"fishbot_ros2_controller.yaml"
	)

	# 声明 model 参数
	action_declare_arg_model_path = launch.actions.DeclareLaunchArgument(
		name='model',
		default_value=str(default_model_path),
		description='Absolute path to robot urdf/xacro file'
	)

	# 声明 world 参数
	action_declare_arg_world_path = launch.actions.DeclareLaunchArgument(
		name='world',
		default_value=str(default_world_path),
		description='Absolute path to Gazebo world file'
	)

	# xacro -> robot_description
	robot_description = launch_ros.parameter_descriptions.ParameterValue(
		launch.substitutions.Command([
			'xacro ',
			LaunchConfiguration('model')
		]),
		value_type=str
	)

	# 发布 robot_description
	robot_state_publisher_node = launch_ros.actions.Node(
		package='robot_state_publisher',
		executable='robot_state_publisher',
		parameters=[{
			'robot_description': robot_description
		}],
		output='screen'
	)

	# 启动新版 Gazebo / gz sim
	launch_gazebo = launch.actions.IncludeLaunchDescription(
		PythonLaunchDescriptionSource(
			os.path.join(
				ros_gz_sim_path,
				'launch',
				'gz_sim.launch.py'
			)
		),
		launch_arguments={
			'gz_args': [
				'-r --headless-rendering ',
				LaunchConfiguration('world')
			]
		}.items()
	)

	# 请求 Gazebo 从 /robot_description 加载机器人
	spawn_entity_node = launch_ros.actions.Node(
		package='ros_gz_sim',
		executable='create',
		arguments=[
			'-name', robot_name_in_model,
			'-topic', '/robot_description',
			'-x', '0',
			'-y', '0',
			'-z', '0.2'
		],
		output='screen'
	)

	# cmd_vel_bridge_node = launch_ros.actions.Node(
	# 	package='ros_gz_bridge',
	# 	executable='parameter_bridge',
	# 	arguments=[
	# 		'/cmd_vel@geometry_msgs/msg/Twist]gz.msgs.Twist'
	# 	],
	# 	output='screen'
	# )

	# odom_bridge_node = launch_ros.actions.Node(
	# 	package='ros_gz_bridge',
	# 	executable='parameter_bridge',
	# 	arguments=[
	# 		'/odom@nav_msgs/msg/Odometry[gz.msgs.Odometry'
	# 	],
	# 	output='screen'
	# )

	# tf_bridge_node = launch_ros.actions.Node(
	# 	package='ros_gz_bridge',
	# 	executable='parameter_bridge',
	# 	arguments=[
	# 		'/tf@tf2_msgs/msg/TFMessage[gz.msgs.Pose_V'
	# 	],
	# 	output='screen'
	# )

	# joint_states_bridge_node = launch_ros.actions.Node(
	# 	package='ros_gz_bridge',
	# 	executable='parameter_bridge',
	# 	arguments=[
	# 		'/joint_states@sensor_msgs/msg/JointState[gz.msgs.Model'
	# 	],
	# 	output='screen'
	# )

	scan_bridge_node = launch_ros.actions.Node(
		package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/scan@sensor_msgs/msg/LaserScan[gz.msgs.LaserScan'
		],
		output='screen'
	)

	imu_bridge_node = launch_ros.actions.Node(
	package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/imu@sensor_msgs/msg/Imu[gz.msgs.IMU'
		],
		output='screen'
	)

	image_bridge_node = launch_ros.actions.Node(
		package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/camera/image@sensor_msgs/msg/Image[gz.msgs.Image'
		],
		output='screen'
	)

	depth_image_bridge_node = launch_ros.actions.Node(
		package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/camera/depth_image@sensor_msgs/msg/Image[gz.msgs.Image'
		],
		output='screen'
	)

	camera_info_bridge_node = launch_ros.actions.Node(
		package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/camera/camera_info@sensor_msgs/msg/CameraInfo[gz.msgs.CameraInfo'
		],
		output='screen'
	)

	depth_points_bridge_node = launch_ros.actions.Node(
		package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/camera/points@sensor_msgs/msg/PointCloud2[gz.msgs.PointCloudPacked'
		],
		output='screen'
	)

	joint_state_broadcaster_spawner = launch_ros.actions.Node(
		package='controller_manager',
		executable='spawner',
		arguments=[
			'fishbot_joint_state_broadcaster',
			'--controller-manager',
			'/controller_manager'
		],
		output='screen'
	)

	diff_drive_controller_spawner = launch_ros.actions.Node(
		package='controller_manager',
		executable='spawner',
		arguments=[
			'fishbot_diff_drive_controller',
			'--controller-manager',
			'/controller_manager'
		],
		output='screen'
	)

	cmd_vel_relay_node = launch_ros.actions.Node(
		package='topic_tools',
		executable='relay',
		arguments=[
			'/cmd_vel',
			'/fishbot_diff_drive_controller/cmd_vel'
		],
		output='screen'
	)

	odom_relay_node = launch_ros.actions.Node(
		package='topic_tools',
		executable='relay',
		arguments=[
			'/fishbot_diff_drive_controller/odom',
			'/odom'
		],
		output='screen'
	)

	clock_bridge_node = launch_ros.actions.Node(
		package='ros_gz_bridge',
		executable='parameter_bridge',
		arguments=[
			'/clock@rosgraph_msgs/msg/Clock[gz.msgs.Clock'
		],
		output='screen'
	)

	return launch.LaunchDescription([
		action_declare_arg_model_path,
		action_declare_arg_world_path,
		robot_state_publisher_node,
		launch_gazebo,
		spawn_entity_node,

		# 传感器 bridge 可以继续保留
		scan_bridge_node,
		imu_bridge_node,
		image_bridge_node,
		depth_image_bridge_node,
		camera_info_bridge_node,
		depth_points_bridge_node,

		# ros2_control 控制器加载
		joint_state_broadcaster_spawner,
		diff_drive_controller_spawner,

		# cmd_vel 和 odom 的relay节点
		cmd_vel_relay_node,
		odom_relay_node,

		# clock节点
		clock_bridge_node
	])