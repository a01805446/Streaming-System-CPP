#include "Serie.h"
#include <iostream>

Serie::Serie(std::string id,
             std::string titulo,
             std::string genero)
    : id(id),
      titulo(titulo),
      genero(genero)
{
}

void Serie::agregarEpisodio(const Episodio& episodio) {
    episodios.push_back(episodio);
}

void Serie::mostrarEpisodios() const {
    std::cout << "\n===== " << titulo << " =====\n";

    for (const auto& episodio : episodios) {
        episodio.mostrarVideo();
        std::cout << std::endl;
    }
}

std::string Serie::getTitulo() const {
    return titulo;
}