#ifndef SERIE_H
#define SERIE_H
#include<string>
#include<vector>
#include "episodio.h"

class Serie{
    private:
        std::string id;
        std::string titulo;
        std::string genero;

        std::vector<Episodio> episodios;

    public:
    Serie(std::string id,
        std::string titulo,
        std::string genero);
    
    void agregarEpisodio(const Episodio& episodio);
    void mostrarEpisodios() const;
    std::string getTitulo() const;

};
#endif