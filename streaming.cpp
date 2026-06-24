#include "Streaming.h"
#include "Pelicula.h"
#include "Episodio.h"
#include "Serie.h"

#include <iostream>
#include <string>

Streaming::Streaming()
    : biblioteca("Mi Biblioteca")
{
}

void Streaming::cargarDatosPrueba() {

    // ===== PELICULA 1 =====
    Pelicula* p1 = new Pelicula(
        "P001",
        "Toy Story",
        "Animacion",
        81,
        "1995"
    );

    p1->agregarCalificacion(9);
    p1->agregarCalificacion(10);

    biblioteca.agregarVideo(p1);

    // ===== PELICULA 2 =====
    Pelicula* p2 = new Pelicula(
        "P002",
        "Avatar",
        "Ciencia Ficcion",
        162,
        "2009"
    );

    p2->agregarCalificacion(8);

    biblioteca.agregarVideo(p2);

    // ===== EPISODIO =====
    Episodio* e1 = new Episodio(
        "E001",
        "Piloto",
        "Drama",
        45,
        "2008",
        1,
        1
    );

    e1->agregarCalificacion(10);

    biblioteca.agregarVideo(e1);

    // ===== SERIE =====
    Serie serie(
        "S001",
        "Breaking Bad",
        "Drama"
    );

    Episodio episodioSerie(
        "E002",
        "Cat's in the Bag",
        "Drama",
        48,
        "2008",
        1,
        2
    );

    episodioSerie.agregarCalificacion(9);

    serie.agregarEpisodio(episodioSerie);

    biblioteca.agregarSerie(serie);

    std::cout << "\nDatos cargados correctamente.\n";
}

void Streaming::ejecutarMenu() {

    int opcion;

    do {

        std::cout << "\n===== STREAMING =====\n";
        std::cout << "1. Cargar datos\n";
        std::cout << "2. Mostrar videos por calificacion\n";
        std::cout << "3. Mostrar videos por genero\n";
        std::cout << "4. Mostrar episodios de una serie\n";
        std::cout << "5. Mostrar peliculas por calificacion\n";
        std::cout << "6. Calificar video\n";
        std::cout << "7. Salir\n";
        std::cout << "Opcion: ";

        std::cin >> opcion;

        switch(opcion) {

        case 1:
            cargarDatosPrueba();
            break;

        case 2: {
            double minimo;

            std::cout << "Calificacion minima: ";
            std::cin >> minimo;

            biblioteca.mostrarVideosCalificacion(minimo);
            break;
        }

        case 3: {
            std::string genero;

            std::cout << "Genero: ";
            std::cin.ignore();
            std::getline(std::cin, genero);

            biblioteca.mostrarVideosGenero(genero);
            break;
        }

        case 4: {
            std::string serie;

            std::cout << "Nombre de la serie: ";
            std::cin.ignore();
            std::getline(std::cin, serie);

            biblioteca.mostrarSerie(serie);
            break;
        }

        case 5: {
            double minimo;

            std::cout << "Calificacion minima: ";
            std::cin >> minimo;

            biblioteca.mostrarPeliculasCalificacion(minimo);
            break;
        }

        case 6: {
            std::string titulo;
            int calificacion;

            std::cout << "Titulo: ";
            std::cin.ignore();
            std::getline(std::cin, titulo);

            std::cout << "Calificacion (1-10): ";
            std::cin >> calificacion;

            biblioteca.calificarVideo(titulo, calificacion);
            break;
        }

        case 7:
            std::cout << "Hasta luego.\n";
            break;

        default:
            std::cout << "Opcion invalida.\n";
        }

    } while(opcion != 7);
}