#include "Ponto.h"

Ponto::Ponto(){
    x = 0.0;
    y = 0.0;
}

Ponto::Ponto(float a, float b){
    x = a;
    y = b;
}

Ponto::~Ponto(){
}

float Ponto::getX(){
    return x;
}

float Ponto::getY(){
    return y;
}

void Ponto::setX(float xx){
    x = xx;
}

void Ponto::setY(float yy){
    y = yy;
}