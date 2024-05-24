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
 * @brief Returns the current angle of the left wheel
 */
long encoders_getAngleLeft(void);

/**
 * @brief Returns the current angle of the right wheel
 */
long encoders_getAngleRight(void);

/**
 * @brief Returns the current RPM of the left encoder, this is meant to be called in a loop.
 * If the time since the last call is greater than 1 second, the function will return 0 (no proper derivative can be calculated)
 */
float encoders_getRPMLeft(void);

/**
 * @brief Returns the current RPM of the right encoder, this is meant to be called in a loop.
 * If the time since the last call is greater than 1 second, the function will return 0 (no proper derivative can be calculated)
 */
float encoders_getRPMRight(void);
#endif /* ENCODERS_H */