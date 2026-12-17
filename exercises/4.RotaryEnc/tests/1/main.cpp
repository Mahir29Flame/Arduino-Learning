#include <Arduino.h>

const byte clkPin = 19;
const byte dtPin = 18;
int defVal = 0;

void setup(){
    Serial.begin(115200);
    pinMode(clkPin, INPUT);
    pinMode(dtPin, INPUT);
}

void loop(){
    bool clkOut = bool(digitalRead(clkPin));
    bool dtOut = bool(digitalRead(dtPin));
    Serial.print("CLK-Out: ");
    Serial.print(clkOut);
    Serial.print("    DT-Out: ");
    Serial.print(dtOut);
    Serial.println();
    delay(10);
}