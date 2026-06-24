#include "pelicula.h"

Pelicula::Pelicula(std::string id,
                std::string titulo,
                std::string genero,
                int duracion,
                std::string fechaEstreno)

            : Video(id,
                titulo,
                genero,
                duracion,
                fechaEstreno)
{
}

void Pelicula::mostrarVideo() const{
    std::cout << "----PELICULA---" << std:: endl;
    std::cout << *this << std::endl;
}