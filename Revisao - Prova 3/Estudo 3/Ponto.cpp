#include "Ponto.h"
#include <cmath>

Ponto::Ponto()
{
    x = 0.0f;
    y = 0.0f;
}

Ponto::Ponto(float a, float b)
{
    x = a;
    y = b;
}

Ponto::~Ponto()
{
}

float Ponto::getX()
{
    return x;
}

float Ponto::getY()
{
    return y;
}

void Ponto::setX(float xx)
{
    x = xx;
}

void Ponto::setY(float yy)
{
    y = yy;
}

float Ponto::distancia(Ponto outroPt)
{
    float dx = x - outroPt.x;
    float dy = y - outroPt.y;
    return std::sqrt(dx * dx + dy * dy);
}