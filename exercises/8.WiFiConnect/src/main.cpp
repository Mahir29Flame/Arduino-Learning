#include <Arduino.h>
#include <WiFi.h>
 

void setup() {
  Serial.begin(115200);
  Serial.println();
  Serial.println("Initializing WiFi...");
  WiFi.mode(WIFI_STA);
  Serial.println("Setup done!");
  Serial.println("Scanning...");
  int netwCount = WiFi.scanNetworks();
  Serial.println("Scan done!");
  if (netwCount == 0) {
    Serial.println("No networks found.");
  } else {
    Serial.println();
    Serial.print(netwCount);
    Serial.println(" networks found");

    int i = 0;
    while (i < netwCount) {
    // Print SSID and RSSI for each network found
      Serial.print(i + 1);
      Serial.print(": ");
      Serial.print(WiFi.SSID(i));
      Serial.print(" (");
      Serial.print(WiFi.RSSI(i));
      Serial.print(")");

      Serial.println((WiFi.encryptionType(i) == WIFI_AUTH_OPEN) ? " " : "*");

      // if (WiFi.encryptionType(i) == WIFI_AUTH_OPEN) {
      //     Serial.println(" ");
      // } else {
      //     Serial.println("*");
      // }

      delay(10);
      ++i;
    }

    try
    {
      String ssid = WiFi.SSID(0);
      Serial.print("Connecting to: ");
      Serial.println(ssid);
      WiFi.begin(ssid);
      Serial.println("Hell, the connection has been established!");
    }
    catch(const std::exception& e)
    {
      Serial.print("Something Failed!");
    }
  }
}

void loop(){

}