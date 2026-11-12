#include "Thruster.h"

void Thruster::thrusterSetup() {
  if(commType == 1) {
    myServo.attach(pinID);
  }
}

void Thruster::drive(int _power, int _direction) {
  power = _power;
  direction = _direction;
  if(commType == 1){
    if(direction == 0){
      val = map(power, 0, 100, usMin, usMid);
    }
    if(direction == 1){
      val = map(power, 0, 100, usMid, usMax);
    }
    myServo.writeMicroseconds(val);
  }
  if(commType == 2){
    if(direction == 0){
      val = map(power, 0, 100, percentMin, percentMid);
    }
    if(direction == 1){
      val = map(power, 0, 100, percentMid, percentMax);
    }
    analogWrite(pinID, val);
  }
}





