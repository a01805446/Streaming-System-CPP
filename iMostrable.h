#ifndef IMOSTRABLE_H
#define IMOSTRABLE_H
#include <string>

class iMostrable{

    public:
        virtual void mostrarVideo() const = 0;
        virtual ~iMostrable() = default;
};

#endif