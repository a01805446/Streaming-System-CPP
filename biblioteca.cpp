#include "Biblioteca.h"
#include <iostream>

Biblioteca::Biblioteca(std::string nombre)
    : nombre(nombre)
{
}

void Biblioteca::agregarVideo(Video* video) {
    videos.push_back(video);
}

void Biblioteca::agregarSerie(const Serie& serie) {
    series.push_back(serie);
}

void Biblioteca::mostrarVideosCalificacion(double minimo) const {
    for (Video* video : videos) {
        if (video->getCalificacion() >= minimo) {
            video->mostrarVideo();
            std::cout << std::endl;
        }
    }
}

void Biblioteca::mostrarVideosGenero(const std::string& genero) const {
    for (Video* video : videos) {
        if (video->getGenero() == genero) {
            video->mostrarVideo();
            std::cout << std::endl;
        }
    }
}

void Biblioteca::mostrarPeliculasCalificacion(double minimo) const {
    for (Video* video : videos) {

        Pelicula* pelicula = dynamic_cast<Pelicula*>(video);

        if (pelicula && video->getCalificacion() >= minimo) {
            video->mostrarVideo();
            std::cout << std::endl;
        }
    }
}

void Biblioteca::mostrarSerie(const std::string& tituloSerie) const {
    for (const Serie& serie : series) {

        if (serie.getTitulo() == tituloSerie) {
            serie.mostrarEpisodios();
            return;
        }
    }

    std::cout << "Serie no encontrada." << std::endl;
}

void Biblioteca::calificarVideo(const std::string& titulo,
                                int calificacion) {
    for (Video* video : videos) {

        if (video->getTitulo() == titulo) {
            video->agregarCalificacion(calificacion);

            std::cout << "Video calificado correctamente."
                      << std::endl;

            return;
        }
    }

    std::cout << "Video no encontrado."
              << std::endl;
}

Biblioteca::~Biblioteca() {
    for (Video* video : videos) {
        delete video;
    }
}