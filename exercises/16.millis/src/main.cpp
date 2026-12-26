#include <Arduino.h>

void setup() {
    Serial.begin(115200);
}
int Timer1PreviousSec = 0;
int Timer2PreviousSec = 0;
int timer2Startms = 6000;
bool timer2Started = false;

void loop() {
    auto Timer1CurrentSec = millis()/1000;
    if (Timer1CurrentSec != Timer1PreviousSec) {
        Timer1PreviousSec = Timer1CurrentSec;
        Serial.print("Timer-1 CurrentSec: ");
        Serial.println(Timer1CurrentSec);
    }
    if (Timer1CurrentSec >= 6 && !timer2Started) {
        timer2Started = true;
        Serial.println("Starting Timer-2");
    }

    if (Timer1CurrentSec > 6 && timer2Started) {
        auto Timer2CurrentSec = (millis() - timer2Startms)/1000;
        if (Timer2CurrentSec != Timer2PreviousSec) {
            Timer2PreviousSec = Timer2CurrentSec;
            Serial.print("Timer-2 CurrentSec: ");
            Serial.println(Timer2CurrentSec);
        }
    }
}