/**
 * @file timers.h
 * @brief This file contains the functions to setup and use the timers
*/
#ifndef TIMERS_H
#define TIMERS_H

#include <stddef.h>
#include <xc.h> // include processor files - each processor file is guarded.

/**
 * Timer callback function
 * @return 0 if the callback should be stopped, 1 if it should continue
 */
typedef int (*TimerCallback)(void);

/**
 * Registers a callback function for the Timer
 * @param timerNumber timer number between 1 and 3 (timers 4 and 5 are reserved for global timekeeping)
 */
void timers_registerTimerCallback(size_t timerNumber, TimerCallback callback);

/**
 * Clears the registered callbacks for the Timer
 * @param timerNumber timer number between 1 and 3 (timers 4 and 5 are reserved for global timekeeping)
 */
void timers_clearTimerCallback(size_t timerNumber);

/**
 * Starts Timer
 * @param timerNumber timer number between 1 and 3 (timers 4 and 5 are reserved for global timekeeping)
 */
void timers_startTimer(size_t timerNumber);

/**
 * Stops Timer
 * @param timerNumber timer number between 1 and 3 (timers 4 and 5 are reserved for global timekeeping)
 */
void timers_stopTimer(size_t timerNumber);

/**
 * Initializes a timer with a time in milliseconds
 * @param timerNumber timer number between 1 and 3 (timers 4 and 5 are reserved for global timekeeping)
 * @param timeInMS    time in milliseconds (important: must be between 1 and 419)
 * MAX_UINT16 * 1 / MIPS * MAX_PRESCALER = max time
 * 65536 * 1 / 40,000,000 * 256 = 419.4303ms 
 */
void timers_initTimerInMS(size_t timerNumber, unsigned int timeInMS);

#endif /* TIMERS_H */
