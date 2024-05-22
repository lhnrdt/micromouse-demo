/**
 * file config.h
 *
 * This file contains all defines required to run the application. All defined values should be
 * defined here and not in the source files. This file is included in all source files.
 *
 * It is structured by topic
 *
 */
#ifndef CONFIG_H
#define CONFIG_H

#include <xc.h>

/* Oscillator defines */
#define PLL_FREQUENCY 20000000UL // Crystal frequency (currently supports 7.3728Mhz, 16MHz and 20MHz) [Hz]

/* Interrupt Priorities*/
#define TIMER1_PRIORITY 3       // Timer1 interrupt priority
#define TIMER2_PRIORITY 5       // Timer2 interrupt priority
#define TIMER3_PRIORITY 4       // Timer3 interrupt priority
#define TIMER_GLOBAL_PRIORITY 7 // Global time interrupt priority
#define QEI_PRIORITY 6          // QEI interrupt priority
#define UART1_RX_PRIORITY 5     // UART1 interrupt priority
#define UART1_TX_PRIORITY 5     // UART1 interrupt priority
#define DMA_ADC_PRIORITY 6      // DMA ADC interrupt priority
#define DMA_UART_PRIORITY 1     // DMA UART interrupt priority
#define SWITCH_PRIORITY 2       // Switch interrupt priority [Change notification]

/* Pulse width modulation defines */
#define PWM_FREQUENCY 25000 // PWM frequency in [Hz]

/* Quadrature encoder defines */
#define QEI_XMODE 4                  // [counts per pulse]
#define QEI_RPM_SMOOTHING_FACTOR 0.8 // Smoothing factor for the RPM calculation [0-1]
#define QEI_MAX_DELTA_T 1e6          // Max time between updates [us]

/* UART defines */
#define FRAME_MARKER 0x03                  // arbitrary value (end marker will be the one's complement of this value)
#define UART_BAUD_RATE 115200              // Baud rate for UART1 [bytes/s]
#define UART_RXBUFFER_SIZE 128             // Size of the UART1 receive buffer [bytes]
#define UART_SENSOR_STREAM_INTERVAL_MS 100 // Interval between sensor stream updates [ms]

/* Remappable pins */
#define RP_U1_RX 7   // UART1 RX pin
#define RP_QEI1_A 24 // QEI1 A input pin
#define RP_QEI1_B 25 // QEI1 B input pin
#define RP_QEI2_A 19 // QEI2 A input pin
#define RP_QEI2_B 20 // QEI2 B input pin

/* Sensor defines */
#define SENSORS_N 5                                // Number of sensors on the micromouse
#define SENSORS_ENCODER_PPR 16                     // Motor Encoder pulses per revolution (not accounting for gear ratio) [pulses/rev]
#define SENSORS_FILTER_WINDOW_SIZE 5               // Window size for the moving average filter
#define SENSORS_ACTIVATE_ORTHOGONAL LATAbits.LATA8 // Orthogonal sensor activation pin
#define SENSORS_ACTIVATE_DIAGONAL LATBbits.LATB4   // Diag sensor activation pin
#define SENSORON 1                                 // Sensor is on when the pin is high
#define SENSOROFF 0                                // Sensor is off when the pin is low
#define SENSORS_MAX 150                            // Max distance reading [mm]
#define SENSORS_MAX_GOOD_READING_MM 70             // Max distance reading for a good reading [mm]

/* Sensor conversion coefficients [12bit to mm, 5th degree poly] */
#define SENSORS_POLY5_A -3.90229621e-15
#define SENSORS_POLY5_B 3.91843980e-11
#define SENSORS_POLY5_C -1.61769837e-07
#define SENSORS_POLY5_D 3.51976156e-04
#define SENSORS_POLY5_E -4.27387529e-01
#define SENSORS_POLY5_F 2.66029278e+02

/* LED defines */
// LED CONFIG
#define LED1 LATBbits.LATB6
#define LED2 LATBbits.LATB5
#define LED3 LATBbits.LATB10
#define LED4 LATBbits.LATB11
#define LEDON 1  // LED is on when the pin is low
#define LEDOFF 0 // LED is off when the pin is high

/* Bluetooth defines */
#define IO_BT_ST_1 PORTBbits.RB5 // Bluetooth status pin 1
#define IO_BT_ST_2 PORTBbits.RB6 // Bluetooth status pin 2

/* Switch defines */
#define IO_SW1 PORTCbits.RC5 // SW1 pin

/*General PID Defines*/
/* Motors config */
#define MOTORS_GEAR_RATIO 33                         // Gear ratio of the motors  [gear ratio:1]
#define MOTORS_BITS_OF_RESOLUTION 10                 // Bits of resolution of the encoder [nbits]
#define MOTORS_RPM_TO_VOLTAGE_CONSTANT_LEFT 0.03125  // Constant to convert RPM to voltage [V/RPM]
#define MOTORS_RPM_TO_VOLTAGE_CONSTANT_RIGHT 0.03045 // Constant to convert RPM to voltage [V/RPM]
#define MOTORS_MAX_V 6.0                             // Max voltage of Motor [V]
#define MOTORS_MAX_RPM 180                           // Max RPM of Motor [RPM]

/* Design Parameters*/
#define ROBOT_WHEEL_DIAMETER 62 // Diameter of the wheels [mm]

/* Constants*/
#define ENCODER_RESOLUTION (SENSORS_ENCODER_PPR * MOTORS_GEAR_RATIO * QEI_XMODE)                                     // Encoder resolution [ticks/rev]
#define M_PI 3.14159265358979323846                                                                                  // Pi constant
#define US_TO_MIN 1.66667e-8                                                                                         // 1 / 60e6 - Conversion factor from microseconds to minutes
#define US_TO_SEC 1.0e-6                                                                                             // 1 / 1e6 - Conversion factor from microseconds to seconds
#define MS_TO_US 1000.0                                                                                              // 1e3 - Conversion factor from milliseconds to microseconds
#define SPEED_TO_RPM_FACTOR 318.3098862                                                                              // 60.0 * 1000.0 / (M_PI * ROBOT_WHEEL_DIAMETER) - Conversion factor from speed in meter per second to RPM
#define ROTATION_TO_WHEEL_FACTOR (double)(ROBOT_WHEEL_SPACING / ROBOT_WHEEL_DIAMETER)                                // ROBOT_WHEEL_SPACING / ROBOT_WHEEL_DIAMETER - Conversion factor from rotation in radians to wheel rotation
#define DEG_PER_US_TO_RPM_FACTOR 1e6 * 60 / 360                                                                      // Conversion factor from degrees per microsecond to RPM
#define TICKS_PER_US_TO_RPM_FACTOR 60.0e6 / (SENSORS_ENCODER_PPR * MOTORS_GEAR_RATIO * QEI_XMODE)                    // Conversion factor from ticks per microsecond to RPM
#define DELTA_TICKS_TO_DELTA_DIST ROBOT_WHEEL_DIAMETER *M_PI / (SENSORS_ENCODER_PPR * MOTORS_GEAR_RATIO * QEI_XMODE) // Conversion factor from delta ticks to delta meters
#define DELTA_TICKS_TO_DELTA_RAD 2 * M_PI / (SENSORS_ENCODER_PPR * MOTORS_GEAR_RATIO * QEI_XMODE)                    // Conversion factor from delta ticks to delta radians
#define COUNT_PER_US_TO_RPM_FACTOR (1e6 * 60 / (SENSORS_ENCODER_PPR * MOTORS_GEAR_RATIO * QEI_XMODE))                // Conversion factor from counts per microsecond to RPM
#define WHEEL_ANGLE_TO_DISTANCE ROBOT_WHEEL_DIAMETER *M_PI / 360.0                                                   // Conversion factor from wheel angle to distance traveled [mm]

#endif
