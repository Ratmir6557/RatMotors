# RatMotors

**RatMotors** is an Arduino library developed by RatTech for controlling DC motors using H-bridge motor drivers.

The library provides a simple interface for controlling motor direction, PWM speed, and stopping the motor.

## Features

- Forward motor rotation
- Backward motor rotation
- PWM speed control
- Digital motor control
- Simple and easy-to-use interface
- Support for multiple motor objects

## Compatibility

Currently tested on:
- Arduino Nano (ATmega328P)

Other Arduino-compatible boards may work but have not been fully tested.

## Installation

### PlatformIO

1. Open your PlatformIO project.
2. Place the `RatMotors` folder inside the `lib` directory.
3. Include the library:

```cpp
#include <RatMotors.h>
```

### Arduino IDE

Copy the `RatMotors` folder into your Arduino libraries directory.

Then include:

```cpp
#include <RatMotors.h>
```

## Getting Started

### Connection Example

Example connection using an H-bridge motor driver:

| Motor Driver | Arduino |
|---|---|
| ENA | D5 |
| IN1 | D7 |
| IN2 | D8 |

### Example Code

```cpp
#include <RatMotors.h>

RatMotors motor(5, 7, 8);

void setup() {
    motor.begin();
}

void loop() {
    motor.forwardPWM(200);
    delay(2000);

    motor.backwardPWM(200);
    delay(2000);

    motor.stop();
    delay(1000);
}
```

## Available Functions

| Function | Description |
|---|---|
| `begin()` | Initializes motor pins |
| `forwardPWM(speed)` | Forward rotation with PWM |
| `backwardPWM(speed)` | Backward rotation with PWM |
| `forwardDigital()` | Forward rotation at full output |
| `backwardDigital()` | Backward rotation at full output |
| `stop()` | Disables the EN output |

## PWM Speed

On typical 8-bit Arduino PWM outputs, speed values range from 0 to 255.

```cpp
motor.forwardPWM(100);
motor.forwardPWM(200);
motor.forwardPWM(255);
```

## Examples

Additional examples are available in the `examples` directory.

## Important Notes

- Always use a suitable motor driver. Never connect a DC motor directly to an Arduino output pin.
- Connect EN to a PWM-capable pin when using PWM speed control.
- Check the voltage and current requirements of your motor and driver.
- Connect Arduino GND and motor driver GND together when required by the driver.
- The exact stopping behavior depends on the motor driver.

## License

This project is licensed under the MIT License. See the `LICENSE` file for details.

## Author

**RatTech**

GitHub: [Ratmir6557](https://github.com/Ratmir6557)

Repository: [RatMotors](https://github.com/Ratmir6557/RatMotors)

---

Developed by RatTech.
