#include <Arduino.h>
byte led = 18;
bool stateUp = true;
int brightness = 0;
void setup() {
    Serial.begin(115200);
    pinMode(led, OUTPUT);
}

void loop() {
    while (stateUp) {
        analogWrite(led, brightness);
        brightness+=5;
        Serial.println(brightness);
        if (brightness==225){stateUp = false; break;};
        delay(5);
    }
    while (stateUp==false) {
        analogWrite(led, brightness);
        brightness-=5;
        Serial.println(brightness);
        if (brightness==0){stateUp = true; break;};
        delay(5);
    }
}