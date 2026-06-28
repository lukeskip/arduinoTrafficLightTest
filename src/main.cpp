#include <Arduino.h>
#include "utils/blinkLed.h"

int RED = 13;
int GREEN = 12;
int YELLOW = 25;

void setup() {
  // Initialize the LED pin as an output
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
}

void loop() {
  
  digitalWrite(GREEN, HIGH);
  delay(5000);
  blinkLed(GREEN, 5, 500);

  digitalWrite(YELLOW, HIGH);
  delay(2000);
  blinkLed(YELLOW, 2, 500);

  digitalWrite(RED, HIGH);
  delay(5000);

  digitalWrite(RED, LOW);
}
