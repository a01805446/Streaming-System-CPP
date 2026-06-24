#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include <string>
#include <vector>

#include "Video.h"
#include "Serie.h"
#include "Pelicula.h"

class Biblioteca {
private:
    std::string nombre;

    std::vector<Video*> videos;
    std::vector<Serie> series;

public:
    Biblioteca(std::string nombre);

    void agregarVideo(Video* video);
    void agregarSerie(const Serie& serie);

    void mostrarVideosCalificacion(double minimo) const;
    void mostrarVideosGenero(const std::string& genero) const;

    void mostrarPeliculasCalificacion(double minimo) const;

    void mostrarSerie(const std::string& tituloSerie) const;

    void calificarVideo(const std::string& titulo,
                        int calificacion);

    ~Biblioteca();
};

#endif