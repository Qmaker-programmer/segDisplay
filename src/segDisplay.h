#ifndef SEG_DISPLAY_H
#define SEG_DISPLAY_H

#include <Arduino.h>

class segDisplay {
public:
    // Constructor: Recibe los 8 pines del display
    segDisplay(uint8_t g, uint8_t f, uint8_t a, uint8_t b, uint8_t e, uint8_t d, uint8_t c, uint8_t dp);
    
    // Inicializa los pines físicos como salidas
    void begin();
    
    // Enciende segmentos manualmente: .set(1, 0, 1, ...)
    void set(bool g, bool f, bool a, bool b, bool e, bool d, bool c, bool dp);
    
    // Muestra un número entero automáticamente: .num(5)
    void num(int numero);

private:
    uint8_t _pines[8]; // Almacena el arreglo interno de pines
};

#endif
