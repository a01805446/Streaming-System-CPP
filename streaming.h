#ifndef STREAMING_H
#define STREAMING_H

#include "Biblioteca.h"

class Streaming {
private:
    Biblioteca biblioteca;

public:
    Streaming();

    void cargarDatosPrueba();

    void ejecutarMenu();
};

#endif