#include <Arduino.h>
void setup() {
    pinMode(18, OUTPUT);
}

void loop() {
    analogWrite(18, 0);
    delay(2000);

    analogWrite(18, 255);
    delay(2000);
}