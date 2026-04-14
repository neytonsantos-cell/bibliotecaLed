#ifndef LED_h
#define LED_h

#include <Arduino.h>
/**
 * @class Led
 * @brief Classe para controlar um LED conectado a um pino específico do microcontrolador.
 * 
 * Permite acender, apagar, piscar e alternar o estado do LED,
 * além de configurar o tempo de acendimento e a frequência de piscar.
 * 
 * @param pin O número do pino ao qual o LED está conectado.
 * 
 * @note O método update() deve ser chamado periodicamente no loop 
 * principal para garantir o funcionamento correto das funcionalidades de temporização e piscar.
*/
class Led
{
private:
    uint8_t pino;
    bool estado;
    bool apagarNoTempo;
    uint32_t apagarNoMomento;
    bool estadoPiscar;
    uint32_t tempoEspera;
    uint32_t tempoAnteriorPiscar;
    uint16_t repeticoes;
    /**
     * @brief Processa o desligamento temporizado.
     */
    void funcaoApagarNoTempo();
    /**
     * @brief Processa a lógica de piscar do LED.
     */
    void funcaoPiscar();

public:
    /**
     * @brief Constroi um objeto da classe Led, associando-o a um pino específico.
     * @param pin O número do pino ao qual o LED está conectado.
     */
    Led(uint8_t pin); // MÉTODO CONSTRUTOR

    /**
     * @brief Liga o LED continuamente.
    */
    void acender();
    /**
     * @brief Liga o LED por um tempo específico.
     * @param tempoLigado O tempo em milissegundos que o LED ficará aceso.
     */
    void acender(uint32_t tempoLigado);
    /**
     * @brief Desliga o LED e cancela modos automáticos.
     */
    void apagar();
    /**
     * @brief Faz o LED piscar.
     * @note O LED começará a piscar imediatamente e
     *  continuará até que seja chamado o método apagar().
     */
    void piscar();
    /**
     * @brief Faz o LED piscar em uma frequência específica.
     * @param freq A frequência de piscar em Hz.
     */
    void piscar(float freq);
    /**
     * @brief Faz o LED piscar em uma frequência específica 
     * por um determinado número de repetições.
     * @param freq A frequência de piscar em Hz.
     * @param repeticoes O número de repetições do piscar.
     */
    void piscar(float freq, uint16_t repeticoes);
    /**
     * @brief Alterna o estado do LED.
     */
    void alternar();
    /**
     * @brief Define o estado do LED.
     * @param estado O estado a ser definido (true para aceso, false para apagado).
     */
    void setEstado(bool estado);
    /**
     * @brief Retorna o número do pino ao qual o LED está conectado.
     * @return O número do pino.
     */
    uint8_t getPino();
    /**
     * @brief Atualiza a logica interna da classe
     * e escreve o pino.
     * @note Deve ser chamado periodicamente no loop principal
     * para garantir o funcionamento correto das funcionalidades
     * de temporização e piscar.
     */
    void update();
};

#endif // LED_h