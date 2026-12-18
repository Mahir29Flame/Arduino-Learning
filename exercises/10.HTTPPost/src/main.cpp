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
        "https://webhook.site/84e0a978-fddb-4adb-b597-15ea55faa33d"
    );
    connection.addHeader("Content-Type", "application/json");
    String data = R"({
        "device": "Wokwi ESP32",
        "message": "We did it? Is it there, myself?",
        "network":"Wokwi-GUEST"
    })";
    int response = connection.POST(data);

    Serial.printf("HTTP Status: %d\n", response);
    if (response > 0) {
        Serial.println(connection.getString());
    } else {
        Serial.println(connection.errorToString(response));
    }
}

void loop(){

}