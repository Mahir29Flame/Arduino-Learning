#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Fonts/FreeSans9pt7b.h>

constexpr byte OLED_Width = 128;
constexpr byte OLED_Height = 64;

const byte OLED_SCL = 21;
const byte OLED_SDA = 19;
const byte OLED_ADDR = 0x3c;

Adafruit_SSD1306 OLED(OLED_Width, OLED_Height, &Wire, -1);

void setup(){
    Serial.begin(115200);
    Serial.println("Starting...");

    Wire.begin(OLED_SDA, OLED_SCL);
    Serial.println("I2C started.");

    if (!OLED.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
        Serial.println("OLED initialization FAILED!");
        while (true) {}
    }
    OLED.clearDisplay();
    OLED.setFont(&FreeSans9pt7b);
    OLED.setTextSize(1);
    OLED.setTextColor(SSD1306_WHITE);
    OLED.setCursor(12,25);
    OLED.print("Hello World!");
    
    OLED.display();
    Serial.println("Drawing!");
}


void loop(){}