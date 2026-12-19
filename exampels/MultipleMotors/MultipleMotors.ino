// Import library
#include <RatMotors.h>

// Motor 1 pins
#define MOTOR1_EN 5
#define MOTOR1_IN1 7
#define MOTOR1_IN2 8

// Motor 2 pins
#define MOTOR2_EN 6
#define MOTOR2_IN1 9
#define MOTOR2_IN2 10

// Create motor objects
RatMotors motor1(MOTOR1_EN, MOTOR1_IN1, MOTOR1_IN2);
RatMotors motor2(MOTOR2_EN, MOTOR2_IN1, MOTOR2_IN2);

void setup() {
    // Initialize both motors
    motor1.begin();
    motor2.begin();
}

void loop() {
    // Both motors forward
    motor1.forwardPWM(200);
    motor2.forwardPWM(200);
    delay(2000);

    // Stop both motors
    motor1.stop();
    motor2.stop();
    delay(1000);

    // Both motors backward
    motor1.backwardPWM(200);
    motor2.backwardPWM(200);
    delay(2000);

    // Stop both motors
    motor1.stop();
    motor2.stop();
    delay(1000);
}