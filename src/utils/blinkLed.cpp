#include <Arduino.h>

void blinkLed(int pin, int times, int delayTime)
{
  for(int i = 0; i < times; i++)
  {
    digitalWrite(pin, HIGH);
    delay(delayTime);
    digitalWrite(pin, LOW);
    delay(delayTime);
  }
}
