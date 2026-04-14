#include "LED.h"



Led::Led(uint8_t pin) : // CLASSE::ATRIBUTO(TIPO NOME)
                        pino(pin),
                        estado(LOW),
                        apagarNoTempo(false),
                        apagarNoMomento(false),
                        estadoPiscar(false),
                        tempoEspera(0),
                        tempoAnteriorPiscar(0),
                        repeticoes(0)
{
    pinMode(pino, OUTPUT);
}



void Led::acender()
{
    estado = HIGH;
    apagarNoTempo = false;
    estadoPiscar = false;
}

void Led::acender(uint32_t tempoLigado)
{
    estado = HIGH;
    apagarNoTempo = true;
    apagarNoMomento = millis() + tempoLigado;
    estadoPiscar = false;
}

void Led::apagar()
{
    estado = LOW;
    apagarNoTempo = false;
    estadoPiscar = false;
}

void Led::piscar()
{
    estadoPiscar = true;
    tempoEspera = 500; // TEMPO DE ESPERA PADRÃO DE 500MS PARA PISCAR
    tempoAnteriorPiscar = millis();
    estado = HIGH; // INICIANDO O PISCAR COM O LED ACESO
    apagarNoTempo = false;
    repeticoes = -1;
}

void Led::piscar(float freq)
{
    if (freq == 0)
    {
        return; // SE A FREQUÊNCIA FOR ZERO, NÃO INICIA O PISCAR
    }
    estadoPiscar = true;
    tempoEspera = 1000.0f / (freq * 2.0f); // CALCULANDO O TEMPO DE ESPERA COM BASE NA FREQUÊNCIA
    tempoAnteriorPiscar = millis();
    estado = HIGH; // INICIANDO O PISCAR COM O LED ACESO
    apagarNoTempo = false;
    repeticoes = -1;
}
void Led::piscar(float freq, uint16_t repeticoes)
{
    if (freq == 0)
    {
        return; // SE A FREQUÊNCIA FOR ZERO, NÃO INICIA O PISCAR
    }
    estadoPiscar = true;
    tempoEspera = 1000.0f / (freq * 2.0f); // CALCULANDO O TEMPO DE ESPERA COM BASE NA FREQUÊNCIA
    tempoAnteriorPiscar = millis();
    estado = HIGH; // INICIANDO O PISCAR COM O LED ACESO

    this->repeticoes = repeticoes * 2;
    apagarNoTempo = false;
}
void Led::alternar()
{
    estado = !estado;
    apagarNoTempo = false;
    estadoPiscar = false;
}

void Led::setEstado(bool estado)
{
    this->estado = estado;
    apagarNoTempo = false;
    estadoPiscar = false;
}

uint8_t Led::getPino()
{
    return pino;
}

void Led::funcaoApagarNoTempo()
{
    if (millis() >= apagarNoMomento)
    {
        estado = LOW;
        apagarNoTempo = false;
    }
}

void Led::funcaoPiscar()
{
    if (millis() - tempoAnteriorPiscar >= tempoEspera)
    {
        estado = !estado;               // ALTERNANDO O ESTADO DO LED
        tempoAnteriorPiscar = millis(); // ATUALIZANDO O TEMPO ANTERIOR PARA O PRÓXIMO CICLO DE PISCAR
        if (repeticoes > 0)
        {
            repeticoes--;
            if (repeticoes == 0)
            {
                estadoPiscar = false; // PARANDO O PISCAR QUANDO AS REPETIÇÕES CHEGAREM A ZERO
                estado = LOW;         // GARANTINDO QUE O LED FIQUE APAGADO AO FINAL DO PISCAR
            }
        }
    }
}

void Led::update()
{
    if (apagarNoTempo)
        funcaoApagarNoTempo();
    if (estadoPiscar)
        funcaoPiscar();
    digitalWrite(pino, estado);
}