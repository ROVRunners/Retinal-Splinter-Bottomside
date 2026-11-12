#include "pin.h"

Pin::Pin(int pin, uint8_t mode, int type) {
  pinID = pin;
  commMode = mode;
  commType = type;
  usMin = 1000;
  usMid = 1500;
  usMax = 2000;
  percentMin = 0;
  percentMid = 50;
  percentMax = 100;
}

void Pin::setType(int _type) {
  commType = _type;
}

