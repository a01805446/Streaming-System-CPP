#ifndef EPISODIO_H
#define EPISODIO_H

#include "video.h"

class Episodio : public Video{
    private:
        int temporada;
        int numEpisodio;
    
    public:
        Episodio(std::string id,
            std::string titulo,
            std::string genero,
            int duracion,
            std::string fechaEstreno,
            int temporada,
            int numEpisodio);
        
            void mostrarVideo() const override;

};

#endif