#include <Arduino.h>
#include <LED.h>
/** Acende o LED A por 2 segundos e apaga */

Led ledA(8);
bool acendeu = false;
void setup() 
{

}
void loop() 
{
  ledA.update();
  if(!acendeu)
  {
    ledA.acender(2000);
    acendeu = true;
  }

 
}

