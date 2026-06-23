#include "segdisplay.h"

// Implementación del constructor
segDisplay::segDisplay(uint8_t g, uint8_t f, uint8_t a, uint8_t b, uint8_t e, uint8_t d, uint8_t c, uint8_t dp) {
    _pines[0] = g;  _pines[1] = f;  _pines[2] = a;  _pines[3] = b;
    _pines[4] = e;  _pines[5] = d;  _pines[6] = c;  _pines[7] = dp;
}

// Configura los pines
void segDisplay::begin() {
    for (int i = 0; i < 8; i++) {
        pinMode(_pines[i], OUTPUT);
    }
}

// Escritura directa en hardware
void segDisplay::set(bool g, bool f, bool a, bool b, bool e, bool d, bool c, bool dp) {
    digitalWrite(_pines[0], g);
    digitalWrite(_pines[1], f);
    digitalWrite(_pines[2], a);
    digitalWrite(_pines[3], b);
    digitalWrite(_pines[4], e);
    digitalWrite(_pines[5], d);
    digitalWrite(_pines[6], c);
    digitalWrite(_pines[7], dp);
}

// Lógica del switch para los números
void segDisplay::num(int numero) {
    switch(numero) {
        case 0: set(0, 1, 1, 1, 1, 1, 1, 0); break;
        case 1: set(0, 0, 0, 1, 0, 0, 1, 0); break;
        case 2: set(1, 0, 1, 1, 1, 1, 0, 0); break;
        case 3: set(1, 0, 1, 1, 0, 1, 1, 0); break;
        case 4: set(1, 1, 0, 1, 0, 0, 1, 0); break;
        case 5: set(1, 1, 1, 0, 0, 1, 1, 0); break;
        case 6: set(1, 1, 1, 0, 1, 1, 1, 0); break;
        case 7: set(0, 0, 1, 1, 0, 0, 1, 0); break;
        case 8: set(1, 1, 1, 1, 1, 1, 1, 0); break;
        case 9: set(1, 1, 1, 1, 0, 1, 1, 0); break;
        default: set(0, 0, 0, 0, 0, 0, 0, 0); break; // Apaga todo si el número no es válido
    }
}
