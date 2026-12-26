#include <Arduino.h>

void setup() {
    Serial.begin(115200);
}
int previousSec = 0;

void loop() {
    auto currentSec = millis()/1000;
    if (currentSec != previousSec) {
        previousSec = currentSec;
        Serial.println(currentSec);
    }
}