#include <functional>
#include <cmath>
#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "bunker_msgs/msg/bunker_status.hpp"           // ← snake_case
#include "nav_msgs/msg/odometry.hpp"                    // ← snake_case

using std::placeholders::_1;


class Odometer : public rclcpp::Node
{
public:
  Odometer() : Node("odometer")
  {
    subscription_ = this->create_subscription<bunker_msgs::msg::BunkerStatus>("/bunker_status", 10, std::bind(&Odometer::topic_callback, this, _1));
    publisher_ = this->create_publisher<nav_msgs::msg::Odometry>("/project_odom", 10);
  }

private:

  void topic_callback(const bunker_msgs::msg::BunkerStatus & msg)
  {
    const auto now = this->now();

    if (!initialized_) {
      last_update_time_ = now;
      initialized_ = true;
    }

    const double dt = (now - last_update_time_).seconds();
    last_update_time_ = now;

    // Read source values from incoming BunkerStatus.
    const double linear_velocity = msg.linear_velocity;
    const double angular_velocity = msg.angular_velocity;

    if (dt > 0.0) {
      yaw_ += angular_velocity * dt;
      x_ += linear_velocity * std::cos(yaw_) * dt;
      y_ += linear_velocity * std::sin(yaw_) * dt;
    }

    nav_msgs::msg::Odometry odom_msg;

    // Fill Odometry header and frames.
    odom_msg.header.stamp = now;
    odom_msg.header.frame_id = "odom";
    odom_msg.child_frame_id = "base_link";

    // Fill pose.
    odom_msg.pose.pose.position.x = x_;
    odom_msg.pose.pose.position.y = y_;
    odom_msg.pose.pose.position.z = 0.0;

    // Quaternion from yaw (roll = pitch = 0).
    odom_msg.pose.pose.orientation.x = 0.0;
    odom_msg.pose.pose.orientation.y = 0.0;
    odom_msg.pose.pose.orientation.z = std::sin(yaw_ * 0.5);
    odom_msg.pose.pose.orientation.w = std::cos(yaw_ * 0.5);

    // Fill twist.
    odom_msg.twist.twist.linear.x = linear_velocity;
    odom_msg.twist.twist.linear.y = 0.0;
    odom_msg.twist.twist.linear.z = 0.0;
    odom_msg.twist.twist.angular.x = 0.0;
    odom_msg.twist.twist.angular.y = 0.0;
    odom_msg.twist.twist.angular.z = angular_velocity;

    publisher_->publish(odom_msg);
  }

  rclcpp::Publisher<nav_msgs::msg::Odometry>::SharedPtr publisher_;
  rclcpp::Subscription<bunker_msgs::msg::BunkerStatus>::SharedPtr subscription_;

  rclcpp::Time last_update_time_;
  bool initialized_ = false;
  double x_ = 0.0;
  double y_ = 0.0;
  double yaw_ = 0.0;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<Odometer>());
  rclcpp::shutdown();
  return 0;
}
