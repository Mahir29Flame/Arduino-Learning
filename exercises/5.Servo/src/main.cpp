#include <Arduino.h>
#include <ESP32Servo.h>

const byte servoPin =  14;

Servo servo1;

void setup() {
  servo1.attach(servoPin, 500, 2400);
}

int pos = 0;

void loop() {
  while (pos<180){
    pos++;
    servo1.write(pos);
    delay(5);
}
while (pos<=180){
    if (pos == 0){
        break;
    }   
    pos--;
    servo1.write(pos);
    delay(5);
  }
}

