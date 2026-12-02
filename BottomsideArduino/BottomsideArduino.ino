#include <Servo.h>
#include "Thruster.h"
#include "Pin.h"
#include <Ethernet.h>
#include <ArduinoMqttClient.h>
#include <SPI.h>

Pin* pinArray[13];

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  while (!Serial){
    ;
  } 

}

void loop() {
  // put your main code here, to run repeatedly:
  
}

void newPin(int _pin, int _id, int _commType) {
    if (_id == 1) {
      pinArray[_pin] = new Thruster(_pin, _commType);
    }
}

void changeType(int _pin, int _type){
    pinArray[_pin] -> setType(_type);
}

void changeValue(int _pin, int _value){
    pinArray[_pin] -> write(_value);
}