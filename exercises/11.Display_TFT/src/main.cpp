#include <Arduino.h>
#include <Adafruit_ILI9341.h>
#include <Adafruit_GFX.h>
// #include <SPI.h>

const byte TFT_DC = 14;
const byte TFT_CS = 5;
const byte TFT_MOSI = 4;
const byte TFT_SCK = 18;


Adafruit_ILI9341 display(TFT_CS, TFT_DC, -1);

void setup(){
    SPI.begin(TFT_SCK, -1, TFT_MOSI, TFT_CS);
    display.begin();

    display.fillScreen(ILI9341_BLACK);
    display.setCursor(0,0);
    display.setTextColor(ILI9341_GREEN);
    display.setTextSize(2);
    display.println("Hello World!");

}

void loop(){}