/* Microchip Technology Inc. and its subsidiaries.  You may use this software
 * and any derivatives exclusively with Microchip products.
 *
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS".  NO WARRANTIES, WHETHER
 * EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED
 * WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS FOR A
 * PARTICULAR PURPOSE, OR ITS INTERACTION WITH MICROCHIP PRODUCTS, COMBINATION
 * WITH ANY OTHER PRODUCTS, OR USE IN ANY APPLICATION.
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE,
 * INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND
 * WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP HAS
 * BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE.  TO THE
 * FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS
 * IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT OF FEES, IF
 * ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 * MICROCHIP PROVIDES THIS SOFTWARE CONDITIONALLY UPON YOUR ACCEPTANCE OF THESE
 * TERMS.
 */

/*
 * File:  micromouse-library.h
 * Author:
 * Comments: High level functions to test the micromouse
 * Revision history:
 */

// This is a guard condition so that contents of this file are not included
// more than once.
#ifndef MICROMOUSE_H
#define MICROMOUSE_H

#include <xc.h> // include processor files - each processor file is guarded.
#include <stddef.h>
#include "config.h"

/**
 * Calls all the setup functions for the system.
 */
void boot_setup(void);

/**
 * Resets the system.
 */
void boot_reset(void);

/**
 * Timer callback function
 * @return 0 if the callback should be stopped, 1 if it should continue
 */
typedef int (*TimerCallback)(void);

/**
 * Registers a callback function for the Timer
 * @param timerNumber timer number
 */
void timers_registerTimerCallback(size_t timerNumber, TimerCallback callback);

/**
 * Clears all registered callbacks for the Timer
 * @param timerNumber timer number
 */
void timers_clearTimerCallback(size_t timerNumber);

/**
 * Starts Timer
 * @param timerNumber timer number
 */
void timers_startTimer(size_t timerNumber);

/**
 * Stops Timer
 * @param timerNumber timer number
 */
void timers_stopTimer(size_t timerNumber);

/**
 * Initializes a timer with a time in milliseconds
 * @param timerNumber timer number
 * @param timeInMS    time in milliseconds
 * @param func        callback function
 */
void timers_initTimerInMS(size_t timerNumber, unsigned int timeInMS);

/* UART Functions */
/**
 * @brief This function puts the data string to be transmitted into the transmit buffer (till NULL character)
 */
void UART_TXString(char *buffer);

/**
 * @brief Transmit a byte through UART1
 */
void UART_TXint8(int8_t byte);

/**
 * @brief Sends a frame formatted as a visualizer packet
 */
void UART_sendVisualizerPacket(int8_t *bytes, size_t len);

/**
 * @brief Sends an unsigned long value through UART1
 */
void UART_TXULong(unsigned long value);

/**
 * @brief Sends a long value through UART1
 */
void UART_TXLong(long value);

/**
 * @brief Sends a float value through UART1
 */
void UART_TXFloat(float value);

/**
 * @brief Sends an int value through UART1
 */
void UART_TXInt(int value);

/**
 * @brief Sends an unsigned int value through UART1
 */
void UART_TXUInt(unsigned int value);

/**
 * Returns the time in microseconds since the program started
 **/
unsigned long globalTimer_getTimeInUS();

/**
 * @brief Sets the power for motor 1.
 *
 * This function sets the power for motor 1 and sets the PWM duty cycle
 *
 * @param powerInPercent A value between -1.0 and 1.0.
 */
void motors_setMotorLeft(float powerInPercent);

/**
 * @brief Sets the power for motor 2.
 *
 * This function sets the power for motor 2 and sets the PWM duty cycle
 *
 * @param powerInPercent A value between -1.0 and 1.0.
 */
void motors_setMotorRight(float powerInPercent);

/**
 * @brief gets the total amount of ticks counted by the left encoder
 */
long QEI_getEncoderTicksLeft(void);

/**
 * @brief gets the total amount of ticks counted by the right encoder
 */
long QEI_getEncoderTicksRight(void);

/**
 * @brief Get the absolute angle in degrees for QEI1.
 *
 * @return The absolute angle in degrees.
 */
long QEI_getAngleLeft(void);

/**
 * @brief Get the absolute angle in degrees.
 *
 * This function returns the absolute angle in degrees.
 *
 * @return The absolute angle in degrees.
 */
long QEI_getAngleRight(void);

/**
 * @brief Get the RPM (Rotations Per Minute) for QEI1.
 *
 * @return The RPM value.
 */
float QEI_getRPMLeft(void);

/**
 * @brief Get the RPM (Rotations Per Minute) for QEI2.
 *
 * @return The RPM value.
 */
float QEI_getRPMRight(void);

#define SENSOR_LEFT sensors_to_distance_mm(DMA_adcBuffer[2])  // left sensor reading
#define SENSOR_FRONT sensors_to_distance_mm(DMA_adcBuffer[1]) // front sensor reading
#define SENSOR_RIGHT sensors_to_distance_mm(DMA_adcBuffer[0]) // right sensor reading

#define SENSOR_LEFT_RAW DMA_adcBuffer[2]  // left sensor reading
#define SENSOR_FRONT_RAW DMA_adcBuffer[1] // front sensor reading
#define SENSOR_RIGHT_RAW DMA_adcBuffer[0] // right sensor reading

typedef void (*SwitchCallback)(void);

/**
 * @brief Registers a callback function for the SW1 interrupt
 */
void switches_registerSW1Callback(SwitchCallback callback);

/**
 * @brief Removes a callback function for the SW1 interrupt
 */
void switches_removeSW1Callback(SwitchCallback callback);

#endif /* MICROMOUSE_H */
