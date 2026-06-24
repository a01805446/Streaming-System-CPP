#ifndef VIDEO_H
#define VIDEO_H

#include <string>
#include <iostream>
#include "iMostrable.h"

class Video : public iMostrable {
protected:
    std::string id;
    std::string titulo;
    std::string genero;

    double calificacion;
    int duracion;
    std::string fechaEstreno;

    double sumaCalificaciones;
    int totalCalificaciones;

public:
    Video(std::string id,
          std::string titulo,
          std::string genero,
          int duracion,
          std::string fechaEstreno);

    // Getters necesarios
    std::string getTitulo() const;
    std::string getGenero() const;
    double getCalificacion() const;

    // Calificar video
    void agregarCalificacion(int nuevaCalificacion);

    // Polimorfismo
    virtual void mostrarVideo() const = 0;

    // Sobrecarga + friend
    friend std::ostream& operator<<(std::ostream& os,
                                    const Video& video);

    // Destructor virtual
    virtual ~Video() = default;
};

#endif



