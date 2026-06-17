#include <WiFi.h>

const char* ap_ssid     = "ESP32_Network";
const char* ap_password = "password123";

void WiFiEvent(WiFiEvent_t event) {
  switch (event) {
    case ARDUINO_EVENT_WIFI_AP_STACONNECTED:
      Serial.println("\n--- A device just connected ---");
      break;
      
    case ARDUINO_EVENT_WIFI_AP_STADISCONNECTED:
      Serial.println("\n--- A device just disconnected ---");
      break;
      
    default:
      break;
  }
}

void setup() {
  Serial.begin(115200);
  delay(10);
  WiFi.onEvent(WiFiEvent);
  WiFi.softAP(ap_ssid, ap_password);
  Serial.println("Access Point initialization executed.");
  Serial.print("AP IP address: ");
  Serial.println(WiFi.softAPIP());
}

void loop() {
}