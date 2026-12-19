// Import library
#include <RatMotors.h>

// Motor driver pins
#define MOTOR_EN 3
#define MOTOR_IN1 2
#define MOTOR_IN2 4

// Create motor object
RatMotors motor(MOTOR_EN, MOTOR_IN1, MOTOR_IN2);

void setup() {
    // Initialize motor driver
    motor.begin();
}

void loop() {
    // Move forward at full speed for 2 seconds
    motor.forwardPWM(255);
    delay(2000);

    // Stop for 1 second
    motor.stop();
    delay(1000);

    // Move backward at half speed for 2 seconds
    motor.backwardPWM(128);
    delay(2000);

    // Stop for 1 second
    motor.stop();
    delay(1000);

    // Move forward at full speed using digital control for 2 seconds
    motor.forwardDigital();
    delay(2000);

    // Stop for 1 second
    motor.stop();  
    delay(1000);

    // Move backward at full speed using digital control for 2 seconds
    motor.backwardDigital();
    delay(2000);

    // Stop for 1 second
    motor.stop();
    delay(1000);
}