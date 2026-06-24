#include "episodio.h"
#include <iostream>

Episodio::Episodio(std::string id,
                   std::string titulo,
                   std::string genero,
                   int duracion,
                   std::string fechaEstreno,
                   int temporada,
                   int numEpisodio)

    : Video(id,
            titulo,
            genero,
            duracion,
            fechaEstreno),
      temporada(temporada),
      numEpisodio(numEpisodio)
{
}

void Episodio::mostrarVideo() const {
    std::cout << "===== EPISODIO =====" << std::endl;

    std::cout << *this;

    std::cout << "Temporada: "
              << temporada
              << std::endl;

    std::cout << "Numero de episodio: "
              << numEpisodio
              << std::endl;
}