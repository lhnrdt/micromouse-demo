# Demo Project for the Example Micromouse
Provides high-level functions to control the micromouse hardware without needing to fully understand the underlying microchip related topics.

The following things are implemented as of now:

[motors.h](motors.h)
- Set motor power (-100% to +100%)


[encoders.h](encoders.h)
- Read wheel angle in degrees, radians or as "number of encoder ticks"
- Read wheel speed in RPM or rad/s

[sensors.h](sensors.h)
- Read distance sensors in mm
- Read distance sensors as raw 12-bit value

[UART.h](UART.h)
- Various functions for sending data via UART

[timers.h](timers.h)
- Functions to initialize timers 1-3 in ms
- Option to set a callback function on each timer, which is executed in the corresponding ISR

[switches.h](switches.h)
- Option to assign any function to the SW1 button

[boot.h](boot.h)
- A single function that correctly configures all peripherals

[LEDs.h](LEDs.h)
- simple shortcuts to the LEDs latches

Headers provide an interface to the hardware. The API is provided as a library file ([lib/micromouse-library.a](lib/)).

## Getting Started
1. Clone the repository
2. Open the folder as a project in MPLAB X, the [configurations.xml](nbproject/configurations.xml) should include all necessary setup.
3. Make & Program the project to the Micromouse

## Visualizing Sensor data
1. In MPLAB, open the MPLAB Data Viszalizer
2. Click "Load.." and select the provided [sensor_test.dvws](sensor_test.dvws)
3. Under "Variable Streamers" select the appropriate COM port and set correct baud rate using the gear icon. The Variable Streamer Settings should correspond to the data frame in as in the example [main.c](main.c) file.
4. You should now be able to see live sensor data visualized