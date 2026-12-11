#include "pin.h"

Pin::Pin(int _pin, int _type) {
  pinID = _pin;
  commType = _type;
}

void Pin::changeType(int _type) {

}

void Pin::set(int _commType, int _value) {
  if (_value != value){
    value = _value;
    write(value);
  }
  if(_commType != commType){
    commType = _commType;
    //changeType(commType);
  }
}

void Pin::write(int _value) {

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
