#include "Video.h"

Video::Video(std::string id,
            std::string titulo,
            std::string genero,
            int duracion,
            std::string fechaEstreno)
        : id(id),
        titulo(titulo),
        genero(genero),
        calificacion(0.0),
        duracion(duracion),
        fechaEstreno(fechaEstreno),
        sumaCalificaciones(0.0),
        totalCalificaciones(0)
        {
        }

        std::string Video::getTitulo() const{
            return titulo;
        }

        std::string Video::getGenero() const{
            return genero;
        }

        double Video::getCalificacion() const{
            return calificacion;
        }

        void Video::agregarCalificacion(int nuevaCalificacion){
            if(nuevaCalificacion>=1 && nuevaCalificacion <=10){
                sumaCalificaciones += nuevaCalificacion;
                totalCalificaciones++;

                calificacion = sumaCalificaciones / totalCalificaciones;
            }
        }

        std::ostream& operator<<(std::ostream& os, const Video& video) {
            os << "ID: " << video.id << std::endl;
            os << "Titulo: " << video.titulo << std::endl;
            os << "Genero: " << video.genero << std::endl;
            os << "Calificacion: "<< video.calificacion << std::endl;
            os << "Duracion: " << video.duracion << "minutos" << std::endl;
            os << "Fecha de estreno: " << video.fechaEstreno << std::endl;

            return os;
        }