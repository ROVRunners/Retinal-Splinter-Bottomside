// thruster.h
#ifndef THRUSTER_h
#define THRUSTER_h

#include <Arduino.h>
#include "Pin.h"
#include <Servo.h>

class Thruster : public Pin {
  private:
    Servo myServo;

  public:
    Thruster(int _pin, int _type) : Pin(_pin, _type){

    }
    void thrusterSetup();
    virtual void setup() {
      thrusterSetup();
    }
    void drive(int value);
    virtual void write(int value) {
      drive(value);
    }
    void thrusterSet();
    void stop();
};

#endif