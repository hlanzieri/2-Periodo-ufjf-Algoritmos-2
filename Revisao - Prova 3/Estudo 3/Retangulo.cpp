#include "Retangulo.h"

Retangulo::Retangulo()
{
    p1.setX(0); p1.setY(0);
    p2.setX(0); p2.setY(0);
}

Retangulo::Retangulo(float a, float b, float c, float d)
{
    p1.setX(a); p1.setY(b);
    p2.setX(c); p2.setY(d);
}

Retangulo::Retangulo(Ponto pa, Ponto pb)
{
    p1.setX(pa.getX());
    p1.setY(pa.getY());
    p2.setX(pb.getX());
    p2.setY(pb.getY());
}

Retangulo::~Retangulo()
{
}

float Retangulo::calculaArea()
{
    float largura = p2.getX() - p1.getX();
    float altura = p2.getY() - p1.getY();
    return altura * largura;
}

bool Retangulo::dentro(Ponto p)
{
    bool condA = (p1.getX() <= p.getX() && p.getX() <= p2.getX());
    bool condB = (p1.getY() <= p.getY() && p.getY() <= p2.getY());
    return condA && condB;
}