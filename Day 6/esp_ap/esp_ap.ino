#include <WiFi.h>

const char* ap_ssid     = "ESP32_Network";
const char* ap_password = "password123";

void setup() {
  Serial.begin(115200);
  delay(10);
  WiFi.softAP(ap_ssid, ap_password);
  Serial.println("Access Point initialization executed.");
  Serial.print("AP IP address: ");
  Serial.println(WiFi.softAPIP());
}

void loop() {
}