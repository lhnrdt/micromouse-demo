/**
 * @file leds.h
 */
#ifndef LEDS_H
#define LEDS_H

#include <xc.h>

// LED CONFIG
#define LED1 LATBbits.LATB6  // LED1 is on pin RB6
#define LED2 LATBbits.LATB5  // LED2 is on pin RB5
#define LED3 LATBbits.LATB10 // LED3 is on pin RB10
#define LED4 LATBbits.LATB11 // LED4 is on pin RB11
#define LEDON 0              // LED is on when the pin is low
#define LEDOFF 1             // LED is off when the pin is high

#endif /* LEDS_H */
