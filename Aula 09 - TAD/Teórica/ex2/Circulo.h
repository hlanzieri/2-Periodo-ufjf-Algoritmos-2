#ifndef CIRCULO_H
#define CIRCULO_H
#include "Ponto.h"

class Circulo
{
public:
    Circulo();
    Circulo(Ponto c, float r);
    ~Circulo();
    Ponto getCentro();
    float getRaio();
    void setCentro(Ponto c);
    void setRaio(float r);
    void imprimeCentro();
    void imprimeRaio();
    float calculaArea();
    float calculaPerimetro();
private:
    Ponto centro;
    float raio;
};

#endif