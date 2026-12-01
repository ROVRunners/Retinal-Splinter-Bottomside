#ifndef PIN_H
#define PIN_H

#include <Arduino.h> // Gives access to Arduino types like byte and functions like digitalWrite

class Pin {
  protected:

    int pinID;          // Private variable for the LED pin
    int commType;
    uint8_t commMode;
    int usMin;
    int usMid;
    int usMax;
    int percentMin;
    int percentMid;
    int percentMax;

  public:
    // The Constructor: Initializes the object's properties
    Pin(int _pin, uint8_t mode, int type);
    virtual void setup() = 0;
    virtual void drive(int _power, int _direction);
    void setType(int _type);
    virtual void write(int _value);
    virtual void read(int _value);



};
#endif
