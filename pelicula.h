#ifndef PELICULA_H
#define PELICULA_H
#include "video.h"

class Pelicula : public Video{
    public:
    Pelicula(std::string id,
            std::string titulo,
            std::string genero,
            int duracion,
            std::string fechaEstreno);
        
    void mostrarVideo() const override;
};

#endif