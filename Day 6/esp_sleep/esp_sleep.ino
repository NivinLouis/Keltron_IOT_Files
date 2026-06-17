#include <WiFi.h>

const char *ssid = "ESP32_Hotspot";
const char *password = "123456789";

#define WAKE_UP_PIN 33 

#define uS_TO_S_FACTOR 1000000ULL  
#define TIME_TO_SLEEP  10          

void setup() {
  Serial.begin(115200);
  delay(1000); 

  Serial.println("\n--- ESP32 WOKE UP ---");

  Serial.println("Starting Wi-Fi Hotspot...");
  WiFi.softAP(ssid, password);
  
  Serial.print("Hotspot is active! IP Address: ");
  Serial.println(WiFi.softAPIP());

  Serial.println("Keeping the network open for 10 seconds...");
  delay(10000); 

  Serial.println("Time is up. Shutting down Wi-Fi...");
  WiFi.mode(WIFI_OFF); 

  esp_sleep_enable_ext0_wakeup((gpio_num_t)WAKE_UP_PIN, 1);

  esp_sleep_enable_timer_wakeup(TIME_TO_SLEEP * uS_TO_S_FACTOR);

  Serial.println("Entering Deep Sleep. I will wake up in 10 seconds or if you press the button!");
  Serial.flush(); 
  
  esp_deep_sleep_start();
}

void loop() {
}