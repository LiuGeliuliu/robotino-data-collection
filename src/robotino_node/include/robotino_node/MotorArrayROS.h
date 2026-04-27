/*
 * MotorArrayROS.h
 *
 *  Created on: 08.12.2011
 *      Author: indorewala@servicerobotics.eu
 *  Edited on: 03.07.2024
 *      Author: BrOleg5
 */

#ifndef MOTORARRAYROS_H_
#define MOTORARRAYROS_H_

#include <array>
#include <string>

#include "rec/robotino/api2/MotorArray.h"
#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/joint_state.hpp"
#include "rto_msgs/msg/encoder_readings.hpp"
#include "rto_msgs/msg/motor_feedback.hpp"

class MotorArrayROS : public rec::robotino::api2::MotorArray {
  public:
    MotorArrayROS(rclcpp::Node* parent_node_ptr);
    ~MotorArrayROS() {}

  private:
    void velocitiesChangedEvent(const float* velocities, unsigned int size) override;
    void positionsChangedEvent(const int* positions, unsigned int size) override;
    void currentsChangedEvent(const float* currents, unsigned int size) override;

    void publish();

    rclcpp::Clock::SharedPtr clock_ptr_;

    rclcpp::Publisher<sensor_msgs::msg::JointState>::SharedPtr joint_state_pub_;
    rclcpp::Publisher<rto_msgs::msg::EncoderReadings>::SharedPtr encoder_pub_;
    rclcpp::Publisher<rto_msgs::msg::MotorFeedback>::SharedPtr motor_feedback_pub_;

    sensor_msgs::msg::JointState joint_state_msg_;
    rto_msgs::msg::EncoderReadings encoder_msg_;
    rto_msgs::msg::MotorFeedback motor_feedback_msg_;

    bool hasPositions;
    bool hasVelocities;
    bool hasCurrents;
    bool has_last_position_stamp_;

    double gearRatio;
    double encoderResolutionPPR;



    std::array<int, 3> last_positions_ticks_;
    std::array<float, 3> last_actual_rpm_;
    std::array<float, 3> last_currents_a_;

    rclcpp::Time last_position_stamp_;

    // inline void publish() {
    //     joint_state_msg_.header.stamp = clock_ptr_->now();
    //     joint_state_pub_->publish(joint_state_msg_);
    //     hasPositions = false;
    //     hasVelocities = false;
    // }
};
#endif /* MOTORARRAYROS_H_ */
