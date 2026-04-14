#include <Arduino.h>
#include <LED.h>
/** Acende o LED A aguarda 2 segundos e apaga */
Led ledA(35);

void setup() 
{

}
void loop() 
{
  ledA.update();

  ledA.acender(); // Acende o LED A
  delay(2000); // Aguarda 2 segundos
  ledA.apagar();
  delay(2000); // Aguarda 2 segundos
  
}

