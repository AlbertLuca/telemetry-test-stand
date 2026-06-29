#include <Arduino.h>

const int LED_PIN = 2; // Change later if needed

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
  Serial.println("Starting test stand")
}