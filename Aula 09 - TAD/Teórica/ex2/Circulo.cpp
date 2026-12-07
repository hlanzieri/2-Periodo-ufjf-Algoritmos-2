#include "Circulo.h"
#include <bits/stdc++.h>

using namespace std;

Circulo::Circulo(){
    centro = Ponto(0.0, 0.0);
    raio = 0.0;
}

Circulo::Circulo(Ponto c, float r){
    centro = c;
    if (r >= 0)
        raio = r;
    else
        raio = 0.0;
}

Circulo::~Circulo(){
}

Ponto Circulo::getCentro(){
    return centro;
}

float Circulo::getRaio(){
    return raio;
}

void Circulo::setCentro(Ponto c){
    centro = c;
}

void Circulo::setRaio(float r){
    if (r >= 0)
        raio = r;
}

void Circulo::imprimeCentro(){
    cout << "(" << centro.getX() << ", " << centro.getY() << ")";
}

void Circulo::imprimeRaio(){
    cout << raio;
}

float Circulo::calculaArea(){
    return M_PI * raio * raio;
}

float Circulo::calculaPerimetro(){
    return 2 * M_PI * raio;
}