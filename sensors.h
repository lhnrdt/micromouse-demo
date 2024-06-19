/**
 * @file sensors.h
 * @brief This file contains the functions to read the sensors
 * 
*/

#ifndef SENSORS_H
#define SENSORS_H
#include <stdint.h>

/**
 * @brief Converts the sensor reading to distance in mm, clamped to 150mm
 * @param value12Bit The sensor reading (0-4095)
 * @return The distance in mm
 */
uint8_t sensors_to_distance_mm(unsigned int value12Bit);

/**
 * @brief Reads the left sensor. Max reading is 150mm
 * @return The distance in mm
 */
uint8_t sensors_readLeft(void);

/**
 * @brief Reads the front sensor. Max reading is 150mm
 * @return The distance in mm
 */
uint8_t sensors_readFront(void);

/**
 * @brief Reads the right sensor. Max reading is 150mm
 * @return The distance in mm
 */
uint8_t sensors_readRight(void);

/**
 * @brief Reads the left sensor. Max value is 4095 (12bit) and would correspond to 3.3V
 * @return The raw sensor reading
 */
unsigned int sensors_readLeftRaw(void);

/**
 * @brief Reads the front sensor. Max value is 4095 (12bit) and would correspond to 3.3V
 * @return The raw sensor reading
 */
unsigned int sensors_readFrontRaw(void);

/**
 * @brief Reads the right sensor. Max value is 4095 (12bit) and would correspond to 3.3V
 * @return The raw sensor reading
 */
unsigned int sensors_readRightRaw(void);

#endif /* SENSORS_H */
