#include "pin.h"

Pin::Pin(int _pin, int _type) {
  pinID = _pin;
  commType = _type;
  setup();
}

void Pin::changeType(int _type) {

}

void Pin::set(int _commType, int _value) {
  if (value != _value){
    value = _value;
    Serial.println("call");
    write();
  }
  if(commType != _commType){
    commType = _commType;
    //changeType(commType);
  }
}

void Pin::write() {
  Serial.println("wrong");
  value = 22;
}

void Pin::setup() {
  objectType = 0;
}

int Pin::getValue() {
  return(value);
}

int Pin::getObjectType() {
  return(objectType);
}

int Pin::read() {
  return(analogRead(pinID));
}
