/**
 * @file encoders.h
 * @brief This file contains the functions to get the encoder values
 *
 */
#ifndef ENCODERS_H
#define ENCODERS_H

/**
 * @brief Returns the number of ticks the left encoder has counted
 */
long encoders_getTicksLeft(void);
/**
 * @brief Returns the number of ticks the right encoder has counted
 */
long encoders_getTicksRight(void);
/**
 * @brief Returns the angle the left encoder has counted in degrees 
 */
long encoders_getAngleLeftDegrees(void);
/**
 * @brief Returns the angle the right encoder has counted in degrees 
 */
long encoders_getAngleRightDegrees(void);
/**
 * @brief Returns the angle the left encoder has counted in radians
 */
float encoders_getAngleLeftRadians(void);
/**
 * @brief Returns the angle the right encoder has counted in radians
 */
float encoders_getAngleRightRadians(void);

/**
 * @brief Returns the current RPM of the left encoder
 */
float encoders_getRPMLeft(void);

/**
 * @brief Returns the current RPM of the right encoder
 */
float encoders_getRPMRight(void);

/**
 * @brief Returns the current rotation speed of the left encoder in radians per second
 */
float encoders_getRadPerSecLeft(void);

/**
 * @brief Returns the current rotation speed of the right encoder in radians per second
 */
float encoders_getRadPerSecRight(void);
#endif /* ENCODERS_H */