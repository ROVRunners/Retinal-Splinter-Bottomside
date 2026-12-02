#include "pin.h"

Pin::Pin(int _pin, int _type) {
  pinID = _pin;
  commType = _type;
}

void Pin::setType(int _type) {
  commType = _type;
}

int Pin::read() {
  return(analogRead(pinID));
}
