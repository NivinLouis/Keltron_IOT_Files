#include <WiFi.h>
#include <WebServer.h>

const char* ap_ssid     = "ESP32_Network";
const char* ap_password = "password123";

WebServer server(80);

void handleRoot() {
  server.send(200, "text/plain", "Hello World");
}

void setup() {
  Serial.begin(115200);
  delay(10);

  WiFi.softAP(ap_ssid, ap_password);

  server.on("/", handleRoot);

  server.begin();
  Serial.println("HTTP web server started!");
}

void loop() {
  server.handleClient();
}