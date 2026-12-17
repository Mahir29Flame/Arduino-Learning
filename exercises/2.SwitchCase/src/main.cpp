#include <Arduino.h>

const byte potentiometer = 32;

void setup() {
    Serial.begin(115200);
    pinMode(potentiometer, INPUT);
}

void loop() {
    int val = analogRead(potentiometer);
    int range = map(val, 0, 4095, 0, 3);
    switch (range)
    {
    case (0):
        Serial.println("Very Low!");
        break;    
    case (1):
        Serial.println("Low");
        break;    
    case (2):
        Serial.println("Medium");
        break;    
    
    case (3):
        Serial.println("High");
        break;    
    
    default:
        break;
    }
    delay(5);
}