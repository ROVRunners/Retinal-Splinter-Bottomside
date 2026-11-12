// thruster.h
#ifndef THRUSTER_h
#define THRUSTER_h

#include <Arduino.h>
#include "Pin.h"
#include <Servo.h>

class Thruster : public Pin {
  private:
    Servo myServo;
    int power;
    int direction;
    int val;

  public:
    Thruster(int _pin, uint8_t mode, int type) : Pin(_pin, mode, type){

    }
    void thrusterSetup();
    virtual void setup() {
      thrusterSetup();
    }
    void drive(int _power, int _direction);
    void stop();
};

#endif