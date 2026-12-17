#include <Arduino.h>

const byte clkPin = 19;
const byte dtPin = 18;
bool lastCLK = 1;

void setup(){
    Serial.begin(115200);
    pinMode(clkPin, INPUT_PULLUP);
    pinMode(dtPin, INPUT_PULLUP);
}

void loop(){
    bool currentCLK = bool(digitalRead(clkPin));
    bool dtOut = bool(digitalRead(dtPin));
    
    if (lastCLK == HIGH && currentCLK == LOW){
        Serial.println();
        if (currentCLK == dtOut){
            Serial.println("Anti-ClockWise");

        } else {
            Serial.println("ClockWise");            
        }
    }

    lastCLK = currentCLK;
}