#include <Arduino.h>
#include <LED.h>
/** Pisca o LED A com  frequência de 3 Hz */

Led ledA(8);

void setup() 
{
  
    ledA.piscar(3); // Pisca o LED A a 3 Hzs
  
}
void loop() 
{
  ledA.update();

}
