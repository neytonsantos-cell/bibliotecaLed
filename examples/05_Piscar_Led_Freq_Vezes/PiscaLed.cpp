#include <Arduino.h>
#include <LED.h>
/** Pisca o LED A com  frequência de 2 Hz por 5 vezes */

Led ledA(8);

void setup() 
{
  ledA.piscar(2, 5); // Pisca o LED A a 2 Hz por 5 vezes
}
void loop() 
{
  ledA.update();

}
