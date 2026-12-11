#ifndef PIN_H
#define PIN_H

#include <Arduino.h> // Gives access to Arduino types like byte and functions like digitalWrite

class Pin {
  protected:

    int pinID;          // Private variable for the LED pin
    int commType;
    int value;
    int objectType;

  public:
    // The Constructor: Initializes the object's properties
    Pin(int _pin, int _type);
    virtual void setup() = 0;
    void changeType(int _type);
    virtual void set(int _commType, int _value);
    int getValue();
    virtual void write(int _value);
    int getObjectType();
    int read();



};
#endif
