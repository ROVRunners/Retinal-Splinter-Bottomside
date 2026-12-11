#include <Servo.h>
#include "Thruster.h"
#include "Pin.h"
#include <Ethernet.h>
#include <SPI.h>

Pin* pinArray[13];

int pin;
int id;
int cType;
int oType;
int value;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  while (!Serial){
    ;
  } 

}

void loop() {
  // put your main code here, to run repeatedly:

  if (pinArray[pin] -> getObjectType() != oType ){
    newPin(pin, id, cType);
  }
  pinArray[pin] -> set(cType, value);
  
}

void newPin(int _pin, int _id, int _commType) {
    if (_id == 1) {
      pinArray[_pin] = new Thruster(_pin, _commType);
    }
}