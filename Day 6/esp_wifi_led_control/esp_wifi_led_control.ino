#include <WiFi.h>
#include <WebServer.h>

const char* ap_ssid     = "ESP32_LED_Control";
const char* ap_password = "password123";

const int LED_PIN = 2;

WebServer server(80);

const char index_html[] PROGMEM = R"rawliteral(
<!DOCTYPE html>
<html>
<head>
    <title>ESP32 LED Control</title>
    <meta name="viewport" content="width=device-width, initial-scale=1">
    <style>
        body { font-family: Arial, sans-serif; text-align: center; margin-top: 50px; background-color: #f4f4f9; }
        h1 { color: #333; }
        .btn {
            display: inline-block;
            padding: 15px 30px;
            font-size: 24px;
            cursor: pointer;
            text-align: center;
            text-decoration: none;
            outline: none;
            color: #fff;
            border: none;
            border-radius: 15px;
            box-shadow: 0 9px #999;
            margin: 10px;
            width: 150px;
        }
        .btn:active { transform: translateY(4px); box-shadow: 0 5px #666; }
        .on-btn { background-color: #4CAF50; }  
        .off-btn { background-color: #f44336; } 
    </style>
</head>
<body>
    <h1>ESP32 Web Server Control</h1>
    <p>Click the buttons below to toggle the LED:</p>
    
    <a href="/led/on"><button class="btn on-btn">ON</button></a>
    <a href="/led/off"><button class="btn off-btn">OFF</button></a>
</body>
</html>
)rawliteral";

void handleRoot() {
  server.send(200, "text/html", index_html);
}

void handleLEDOn() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED turned ON");
  server.sendHeader("Location", "/");
  server.send(303); 
}

void handleLEDOff() {
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED turned OFF");
  server.sendHeader("Location", "/");
  server.send(303);
}

void setup() {
  Serial.begin(115200);
  
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW); 

  Serial.println("\nSetting up Access Point...");
  WiFi.softAP(ap_ssid, ap_password);

  Serial.print("SSID: ");
  Serial.println(ap_ssid);
  Serial.print("IP Address: ");
  Serial.println(WiFi.softAPIP());

  server.on("/", handleRoot);
  server.on("/led/on", handleLEDOn);
  server.on("/led/off", handleLEDOff);

  server.begin();
  Serial.println("HTTP server started!");
}

void loop() {
  server.handleClient();
}