#include <Arduino.h>
byte led = 18;
bool stateUp;
int brightness = 0;
void setup() {
    Serial.begin(115200);
    pinMode(led, OUTPUT);
}

void loop() {
    if (brightness==0) stateUp = true;
    if (brightness==225) stateUp = false;
    
    if (stateUp==true) brightness++;
    if (stateUp==false) brightness--;
    
    analogWrite(led, brightness==0 ? 0 : brightness);
    Serial.println(brightness);
    delay(150);
}