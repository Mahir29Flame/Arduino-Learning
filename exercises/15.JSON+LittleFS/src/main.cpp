#include <Arduino.h>
#include <ArduinoJson.h>
#include <LittleFS.h>

void setup(){
    Serial.begin(115200);
    if (!(LittleFS.begin(true))){
        Serial.println("FS not found!");
        return;
    }

    auto rawUserData =  LittleFS.open("/nj.json", "r");

    if (!rawUserData){
        Serial.println("NJ's File not found!");
        return;
    }


    JsonDocument cookedUserdata;

    auto error = deserializeJson(cookedUserdata, rawUserData);
    if (error){
        Serial.println("JSON deserialization failed!");
        Serial.println(error.c_str());
        rawUserData.close();
        return;
    }

    String username = cookedUserdata["username"];

    Serial.println(username);

    rawUserData.close();
}


void loop(){}