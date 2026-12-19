#include "RatMotors.h"

RatMotors::RatMotors(int EN, int IN1, int IN2) {
    _EN = EN;
    _IN1 = IN1;
    _IN2 = IN2;
}

void RatMotors::begin() {
    pinMode(_EN, OUTPUT);
    pinMode(_IN1, OUTPUT);
    pinMode(_IN2, OUTPUT);

    stop();
}

void RatMotors::forwardPWM(int speed) {
    speed = constrain(speed, 0, 255);

    digitalWrite(_IN1, HIGH);
    digitalWrite(_IN2, LOW);

    analogWrite(_EN, speed);
}

void RatMotors::backwardPWM(int speed) {
    speed = constrain(speed, 0, 255);

    digitalWrite(_IN1, LOW);
    digitalWrite(_IN2, HIGH);

    analogWrite(_EN, speed);
}

void RatMotors::forwardDigital() {
    digitalWrite(_IN1, HIGH);
    digitalWrite(_IN2, LOW);
    digitalWrite(_EN, HIGH);
}

void RatMotors::backwardDigital() {
    digitalWrite(_IN1, LOW);
    digitalWrite(_IN2, HIGH);
    digitalWrite(_EN, HIGH);
}

void RatMotors::stop() {
    digitalWrite(_IN1, LOW);
    digitalWrite(_IN2, LOW);
    digitalWrite(_EN, LOW);
}