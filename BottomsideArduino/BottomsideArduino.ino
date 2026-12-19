#include <Servo.h>
#include "Thruster.h"
#include "Pin.h"
#include <Ethernet.h>
#include <SPI.h>
#include <RS485.h>


Pin* pinArray[13];

int pin;
int commType;
int objectType;
int value;
String cmd;
int packetSize = 8;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  while (!Serial){
    ;
  } 

  RS485.begin(9600);

  RS485.receive();
  delay(3000);
}

void loop() {
   // put your main code here, to run repeatedly:
  if(Serial.peek()=='/'){
    char buffer[packetSize] = {0};
    for (int i = 0; i < packetSize; i++){
      if(Serial.available()){
        buffer[i]=Serial.read();
      }
    }
    cmd = String(buffer);
    Serial.println(cmd);
    if(cmd[packetSize-1] == '/'){
      pin = int(cmd[1] - '0');
      objectType = int(cmd[2] - '0');
      commType = int(cmd[3] - '0');
      value = static_cast<int16_t>(
        (static_cast<uint8_t>(byte(cmd[4])) << 8) | static_cast<uint8_t>(byte(cmd[5]))
      );
      if (pinArray[pin] -> getObjectType() != objectType ){
        newPin(pin, objectType, commType);
      }

      pinArray[pin] -> set(commType, value);
      Serial.println(pin);
      Serial.println(objectType);
      Serial.println(value);
      Serial.println(pinArray[5]-> getObjectType());
      Serial.println(pinArray[5] -> getValue());
    }
  }  

  else if(Serial.available()){
    Serial.read();
  }
  




  //Serial.println(cmd);

  delay(300);
  
}

void newPin(int _pin, int _id, int _commType) {
    if (_id == 1) {
      pinArray[_pin] = new Thruster(_pin, _commType);
    }
    pinArray[_pin] -> setup();
}