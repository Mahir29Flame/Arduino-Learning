#include <Arduino.h>
byte regulator = 32;
byte led = 18;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(led, OUTPUT);
  pinMode(regulator, INPUT);
}

int RegulatorVal() {
  int val = analogRead(regulator);
  return val;
}

void loop() {
  Serial.println("Regulator value: " + String(RegulatorVal()));
  int brightness = map(RegulatorVal(), 0, 4095, 0, 255);
  Serial.println("LED Brightness: " + String(brightness));
  analogWrite(led, brightness);
  delay(500);
}
