/*
 *
 *         _
 *   /\/\ (_) ___ _ __ ___  _ __ ___   ___  _   _ ___  ___
 *  /    \| |/ __| '__/ _ \| '_ ` _ \ / _ \| | | / __|/ _ \
 * / /\/\ \ | (__| | | (_) | | | | | | (_) | |_| \__ \  __/
 * \/    \/_|\___|_|  \___/|_| |_| |_|\___/ \__,_|___/\___|
 *
 * Demo Program
 *
 * File:   main.c
 *
 */
#include "UART.h"
#include "boot.h"
#include "configBits.h"
#include "encoders.h"
#include "globalTimer.h"
#include "leds.h"
#include "motors.h"
#include "sensors.h"
#include "switches.h"
#include "timers.h"

#include <stdio.h>
#include <xc.h>

int toggle_led1(void)
{
    LED1 = !LED1;
    return 1; // return 1 to keep the timer running
}

void toggle_led2(void)
{
    LED2 = !LED2;
}

/**
 * See MPLAB X Visualizer documentation for the protocol
 */
int stream_sensor_data(void)
{
    UART_TXint8(FRAME_MARKER); // start of visualizer frame
    UART_TXint8(sensors_readFront());
    UART_TXint8(sensors_readLeft());
    UART_TXint8(sensors_readRight());
    UART_TXUInt(sensors_readFrontRaw());
    UART_TXUInt(sensors_readLeftRaw());
    UART_TXUInt(sensors_readRightRaw());
    UART_TXLong(encoders_getAngleLeft());
    UART_TXLong(encoders_getAngleRight());
    UART_TXFloat(encoders_getRPMLeft());
    UART_TXFloat(encoders_getRPMRight());
    UART_TXLong(encoders_getTicksLeft());
    UART_TXLong(encoders_getTicksRight());
    UART_TXint8(~FRAME_MARKER); // end of visualizer frame
    return 1;                   // return 1 to keep the timer running
}

/* Prints the current time since boot in us to UART */
int transmit_time(void)
{
    char timestring[20];
    sprintf(timestring, "Time: %lu\n", globalTimer_getTimeInUS() / 1000);
    UART_TXString(timestring);
    return 1;
}

void toggle_motors(void)
{
    static int running = 0;
    if (running)
    {
        motors_setMotorLeft(0);
        motors_setMotorRight(0);
        running = 0;
    }
    else
    {
        motors_setMotorLeft(0.2);
        motors_setMotorRight(0.2);
        running = 1;
    }
}

int main()
{
    LED1 = LEDOFF;
    LED2 = LEDOFF;
    LED3 = LEDOFF;
    LED4 = LEDOFF;

    // initializes the peripherals
    boot_setup();

    // init UART
    UART_setup(115200);

    // test timers
    timers_initTimerInMS(1, 30);
    timers_registerTimerCallback(1, &stream_sensor_data);
    timers_startTimer(1);

    // test switches
    switches_registerSW1Callback(&toggle_motors);

    while (1) {}
    return 0;
}