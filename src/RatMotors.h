#ifndef RATMOTORS_H
#define RATMOTORS_H

#include <Arduino.h>

class RatMotors {

public:

    RatMotors(int EN, int IN1, int IN2);

    void begin();

    void forwardPWM(int speed);
    void backwardPWM(int speed);

    void forwardDigital();
    void backwardDigital();

    void stop();

private:

    int _EN;
    int _IN1;
    int _IN2;

};

#endif