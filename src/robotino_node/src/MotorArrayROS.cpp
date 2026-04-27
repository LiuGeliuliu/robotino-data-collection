#include <string>
#include <cmath>
#include <algorithm>

#include "MotorArrayROS.h"
#include "misc.hpp"

MotorArrayROS::MotorArrayROS(rclcpp::Node* parent_node_ptr)
    : joint_state_msg_(),
      hasPositions(false),
      hasVelocities(false),
      hasCurrents(false),
      has_last_position_stamp_(false),
      gearRatio(32.0),
      encoderResolutionPPR(2000.0),
      last_positions_ticks_{0, 0, 0},
      last_actual_rpm_{0.0f, 0.0f, 0.0f},
      last_currents_a_{0.0f, 0.0f, 0.0f} {
    clock_ptr_ = parent_node_ptr->get_clock();
    std::string node_name = parent_node_ptr->get_name();

    joint_state_pub_ =
        parent_node_ptr->create_publisher<sensor_msgs::msg::JointState>(
            "/" + node_name + "/joint_states", 10);

    encoder_pub_ =
        parent_node_ptr->create_publisher<rto_msgs::msg::EncoderReadings>(
            "/" + node_name + "/encoder_readings", 10);

    motor_feedback_pub_ =
        parent_node_ptr->create_publisher<rto_msgs::msg::MotorFeedback>(
            "/" + node_name + "/motor_feedback", 10);

    joint_state_msg_.header.frame_id = "base_link";
    joint_state_msg_.name.resize(3);
    joint_state_msg_.position.resize(3, 0.0);
    joint_state_msg_.velocity.resize(3, 0.0);

    for (size_t i = 0; i < 3; ++i) {
        joint_state_msg_.name[i] = "wheel" + std::to_string(i) + "_joint";
    }

    encoder_msg_.velocities_ticks_per_s = {0, 0, 0};
    encoder_msg_.positions_ticks = {0, 0, 0};
    encoder_msg_.encoder_rpm = {0, 0, 0};

    motor_feedback_msg_.actual_rpm = {0.0f, 0.0f, 0.0f};
    motor_feedback_msg_.current_a = {0.0f, 0.0f, 0.0f};
}

void MotorArrayROS::velocitiesChangedEvent(const float* velocities, unsigned int size) {
    const auto now = clock_ptr_->now();
    const size_t n = std::min<size_t>(size, 3);

    motor_feedback_msg_.stamp = now;

    for (size_t i = 0; i < n; ++i) {
        const float rpm = velocities[i];

        // joint_states: 轮侧角速度 rad/s
        joint_state_msg_.velocity[i] =
            2.0 * PI<double> * static_cast<double>(rpm) / 60.0 / gearRatio;

        // ω: 实际电机转速 rpm
        motor_feedback_msg_.actual_rpm[i] = rpm;
        last_actual_rpm_[i] = rpm;
    }

    hasVelocities = true;
    motor_feedback_pub_->publish(motor_feedback_msg_);

    if (hasPositions && hasVelocities) {
        publish();
    }
}

void MotorArrayROS::positionsChangedEvent(const int* positions, unsigned int size) {
    const auto now = clock_ptr_->now();
    const size_t n = std::min<size_t>(size, 3);

    encoder_msg_.stamp = now;

    double dt = 0.0;
    if (has_last_position_stamp_) {
        dt = (now - last_position_stamp_).seconds();
    }

    for (size_t i = 0; i < n; ++i) {
        const int pos_ticks = positions[i];

        // joint_states: 轮侧角位置 rad
        joint_state_msg_.position[i] =
            2.0 * PI<double> * static_cast<double>(pos_ticks)
            / encoderResolutionPPR / gearRatio;

        encoder_msg_.positions_ticks[i] = pos_ticks;

        if (has_last_position_stamp_ && dt > 1e-6) {
            const int delta_ticks = pos_ticks - last_positions_ticks_[i];
            const double vel_ticks_per_s = static_cast<double>(delta_ticks) / dt;

            encoder_msg_.velocities_ticks_per_s[i] =
                static_cast<int32_t>(std::lround(vel_ticks_per_s));

            encoder_msg_.encoder_rpm[i] =
                static_cast<int32_t>(std::lround(
                    vel_ticks_per_s / encoderResolutionPPR * 60.0));
        } else {
            encoder_msg_.velocities_ticks_per_s[i] = 0;
            encoder_msg_.encoder_rpm[i] = 0;
        }
        last_positions_ticks_[i] = pos_ticks;
    }

    last_position_stamp_ = now;
    has_last_position_stamp_ = true;
    hasPositions = true;

    encoder_pub_->publish(encoder_msg_);

    if (hasPositions && hasVelocities) {
        publish();
    }
}

void MotorArrayROS::currentsChangedEvent(const float* currents, unsigned int size) {
    const auto now = clock_ptr_->now();
    const size_t n = std::min<size_t>(size, 3);

    motor_feedback_msg_.stamp = now;

    for (size_t i = 0; i < n; ++i) {
        motor_feedback_msg_.current_a[i] = currents[i];
        last_currents_a_[i] = currents[i];
    }

    hasCurrents = true;
    motor_feedback_pub_->publish(motor_feedback_msg_);
}

void MotorArrayROS::publish() {
    joint_state_msg_.header.stamp = clock_ptr_->now();
    joint_state_pub_->publish(joint_state_msg_);
}
