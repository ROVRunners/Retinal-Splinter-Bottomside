#include <Servo.h>
#include "Thruster.h"
Thruster thruster1(1, OUTPUT, 1);

void setup() {
  // put your setup code here, to run once:
  thruster1.setup();
}

void loop() {
  // put your main code here, to run repeatedly:
  thruster1.drive(50, 0);
}
