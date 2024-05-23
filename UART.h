/**
 * @file UART.h
 * @brief This file contains the functions to setup and use the UART1
*/


#ifndef UART_H
#define UART_H

#include <stddef.h>
#include <stdint.h>
#include <xc.h> // include processor files - each processor file is guarded.

#define UART_BAUD_RATE 115200 // Baud rate for UART1 [bytes/s]
#define FRAME_MARKER 0x03     // arbitrary value (end marker will be the one's complement of this value)

/**
 * @brief Initializes UART1 for communication with the PC, must be called once before using any other UART functions
 */
void UART_setup(unsigned long baudRate);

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

#endif /* UART_H */
