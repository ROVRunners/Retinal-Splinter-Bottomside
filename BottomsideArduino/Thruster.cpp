#include "Thruster.h"


void Thruster::thrusterSetup() {
  if(commType == 1) {
    myServo.attach(pinID);
  }
  if(commType == 2){

  }
  objectType = 1;
  Serial.println("TSETUP");
}



void Thruster::drive() {
  myServo.writeMicroseconds(value);
  Serial.println("drive");
}







