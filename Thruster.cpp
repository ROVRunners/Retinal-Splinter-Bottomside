#include "Thruster.h"

void Thruster::thrusterSetup() {
  if(commType == 1) {
    myServo.attach(pinID);
  }
  objectType = 1;
}



void Thruster::drive(int value) {
  myServo.writeMicroseconds(value);
}





