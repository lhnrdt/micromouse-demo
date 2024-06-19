/**
 * @file motors.h
 * @brief This file contains the functions to control the motors/H-Bridge
 */
#ifndef HBRIGDE_H
#define HBRIGDE_H

#define BATTERY_VOLTAGE 7.4 // Battery voltage [V] (to calculate the required PWM duty cycle to reach 6V max motor voltage)

/**
 * @brief Sets the power for motor 1.
 *
 * This function sets the power for motor 1, positive is forwards, negative is backwards
 *
 * @param powerInPercent A value between -1.0 and 1.0.
 */
void motors_setMotorLeft(float powerInPercent);

/**
 * @brief Sets the power for motor 2.
 *
 * This function sets the power for motor 2, positive is forwars, negative is backwards
 *
 * @param powerInPercent A value between -1.0 and 1.0.
 */
void motors_setMotorRight(float powerInPercent);

#endif /* HBRIGDE_H */