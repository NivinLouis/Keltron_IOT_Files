#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT);

void setup() {
  Serial.begin(9600);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
}
void loop() {
  if (Serial.available() > 0) {
    display.clearDisplay();
    display.setCursor(0, 0);
    display.setTextSize(2); 
    display.setTextColor(SSD1306_WHITE);
    while (Serial.available() > 0) {
      int incomingNumber = Serial.parseInt();
      display.println(incomingNumber);
      char delimiter = Serial.read();
      if (delimiter == '\n' || delimiter == '\r') {
        break;
      }
    }
    display.display();
  }
}