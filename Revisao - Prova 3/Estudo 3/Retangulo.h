#ifndef RETANGULO_H
#define RETANGULO_H

#include "Ponto.h"

class Retangulo
{
    public:
        Retangulo();
        Retangulo(float a, float b, float c, float d);
        Retangulo(Ponto pa, Ponto pb);
        ~Retangulo();
        float calculaArea();
        bool dentro(Ponto p);
    private:
        Ponto p1;
        Ponto p2;
};

#endif