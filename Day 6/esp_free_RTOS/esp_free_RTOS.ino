#include <Arduino.h>

void taskBlink(void *param);
void taskSerial(void *param);

void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT); 

  xTaskCreate(taskBlink, "Blink", 1000, NULL, 1, NULL);
  xTaskCreate(taskSerial, "Serial", 1000, NULL, 1, NULL);
}

void loop() {
}

void taskBlink(void *param) {
  while(1) {
    digitalWrite(2, HIGH);
    vTaskDelay(1000 / portTICK_PERIOD_MS); 
    digitalWrite(2, LOW);
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

void taskSerial(void *param) {
  while(1) {
    Serial.println("Hello from the Serial Task!");
    vTaskDelay(3000 / portTICK_PERIOD_MS);
  }
}