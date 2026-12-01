#include <Servo.h>
#include "Thruster.h"
#include "Pin.h"
//Thruster thruster1(1, OUTPUT, 1);

Pin* pinArray[13];

void setup() {
  // put your setup code here, to run once:
  pinArray[1]= new Thruster(1, OUTPUT, 1);
  pinArray[1] -> setup();
}

void loop() {
  // put your main code here, to run repeatedly:
  pinArray[1] -> drive(50, 0);
}

void newPin(int _pin, int _id, int _commType) {
    if (_id == 1) {
      pinArray[_pin] = new Thruster(_pin, OUTPUT, _commType);
    }
}

void changeType(int _pin, int _type){
    pinArray[_pin] -> setType();
}

void changeValue(int _pin, int _value){
    pinArray[_pin] -> drive(int _value, int _value)
}