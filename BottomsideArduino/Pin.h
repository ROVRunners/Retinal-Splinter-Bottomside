#ifndef PIN_H
#define PIN_H

#include <Arduino.h> // Gives access to Arduino types like byte and functions like digitalWrite

class Pin {
  protected:

    int pinID;          // Private variable for the LED pin
    int commType;
    uint8_t commMode;

  public:
    // The Constructor: Initializes the object's properties
    Pin(int _pin, int _type);
    virtual void setup() = 0;
    void setType(int _type);
    virtual void write(int _value);
    virtual int read();



};
#endif
