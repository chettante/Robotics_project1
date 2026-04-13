#include <chrono>
#include <functional>
#include <memory>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"
#include "bunker_msgs/msg/bunker_status.hpp"           // ← snake_case
#include "bunker_msgs/msg/bunker_rc_state.hpp"          // ← snake_case
#include "bunker_msgs/msg/bunker_actuator_state.hpp"    // ← snake_case
#include "nav_msgs/msg/odometry.hpp"                    // ← snake_case

using namespace std::chrono_literals;
using std::placeholders::_1;


class Odometer : public rclcpp::Node
{
public:
  Odometer() : Node("odometer"), counter_(0)
  {
    subscription_ = this->create_subscription<bunker_msgs::msg::BunkerStatus>("/bunker_status", 10, std::bind(&Odometer::topic_callback, this, _1));
    publisher_ = this->create_publisher<nav_msgs::msg::Odometry>("/project_odom", 10);
    timer_ = this->create_wall_timer(500ms, std::bind(&Odometer::on_timer, this));
  }

private:

  void topic_callback(const bunker_msgs::msg::BunkerStatus & msg)
  {
    RCLCPP_INFO(this->get_logger(), "Received BunkerStatus message");
  }

void on_timer()
{ 
  nav_msgs::msg::Odometry msg;
  publisher_->publish(msg);
}

  rclcpp::TimerBase::SharedPtr timer_;
  rclcpp::Publisher<nav_msgs::msg::Odometry>::SharedPtr publisher_;
  rclcpp::Subscription<bunker_msgs::msg::BunkerStatus>::SharedPtr subscription_;
  size_t counter_;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<Odometer>());
  rclcpp::shutdown();
  return 0;
}
