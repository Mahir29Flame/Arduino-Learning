#include <Arduino.h>
#include <ESP32Servo.h>

const byte potentiometer = 32;
const byte servoPin =  14;

Servo servo1;

void setup() {
  servo1.attach(servoPin, 500, 2400);
}

int pos = 0;

void loop() {
  int knob = analogRead(potentiometer);
  int servoAngle = map(knob, 0, 4095, 0,180); 
  servo1.write(servoAngle);
}

