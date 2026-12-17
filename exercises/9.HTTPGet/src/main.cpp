#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <WiFiClientSecure.h>

WiFiClientSecure secureClient;
HTTPClient connection;

char SSID[] = "Wokwi-GUEST";

void setup(){
    Serial.begin(115200);
    WiFi.begin(SSID);
    while (WiFi.status() != WL_CONNECTED) {
        delay(100);
    }
    Serial.println();
    Serial.println("Succesfully connected to WiFi!");
    secureClient.setInsecure();
    HTTPClient connection;
    connection.begin(
        secureClient,
        "https://api.open-meteo.com/v1/forecast?latitude=24.851&longitude=89.3711&hourly=temperature_2m"
        // "https://httpbin.org/status/404" // example 404
        // "https://httpbin.org/status/400" // example 400
        // "https://dsfnoeurhuojagfnksdfnjasdfnasdf.com" // example statue -1 url.
    );
    int response = connection.GET();
    Serial.printf("HTTP Status: %d\n", response);
    if (response > 0) {
        Serial.println(connection.getString());
    } else {
        Serial.println(connection.errorToString(response));
    }
}

void loop(){

}