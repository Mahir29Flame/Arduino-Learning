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

    String username = cookedUserdata["user"]["username"];
    String fullName = cookedUserdata["user"]["full name"];
    String nationality = cookedUserdata["user"]["nationality"];
    String email = cookedUserdata["user"]["email"];
    String gender = cookedUserdata["user"]["gender"];
    auto schoolSections = cookedUserdata["user"]["school"].as<JsonObject>();

    // for (JsonPair section : schoolSections){
    //     if (section.value().is<JsonArray>()){
            
    // }

    


    Serial.print("Username: ");
    Serial.println(username);
    Serial.print("Full Name: ");
    Serial.println(fullName);
    Serial.print("Gender: ");
    Serial.println(gender);
    Serial.print("Nationality: ");
    Serial.println(nationality);
    Serial.print("Email: ");
    Serial.println(email);

    rawUserData.close();
}


void loop(){}