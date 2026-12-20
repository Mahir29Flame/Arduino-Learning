#include <Arduino.h>

const byte buzzerPin = 32;

void setup(){
    ledcAttach(buzzerPin, 2000, 8);
}

void loop(){
    ledcWriteTone(buzzerPin, 6767);
    delay(67);
    ledcWriteTone(buzzerPin, 7);
    delay(60);
    ledcWriteTone(buzzerPin, 6);
    delay(70);
    ledcWriteTone(buzzerPin, 0);
    delay(76);
    ledcWriteTone(buzzerPin, 7676);
    delay(20);
    ledcWriteTone(buzzerPin, 678);
    delay(20);
    
}