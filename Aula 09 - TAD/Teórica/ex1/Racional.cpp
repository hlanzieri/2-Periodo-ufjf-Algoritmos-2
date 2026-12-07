#include "Racional.h"
#include <bits/stdc++.h>

using namespace std;

Racional::Racional(){
    num = 0;
    den = 1;
}

Racional::Racional(int a, int b){
    num = a;
    if (b != 0)
        den = b;
    else
        den = 1;
}

Racional::~Racional(){
}

int Racional::getNumerador(){
    return num;
}

int Racional::getDenominador(){
    return den;
}

void Racional::setNumerador(int a){
    num = a;
}

void Racional::setDenominador(int b){
    if (b != 0)
        den = b;
}

// a/b + c/d = (a*d + b*c) / (b*d)
Racional Racional::soma(Racional r){
    int n = num * r.den + den * r.num;
    int d = den * r.den;
    return Racional(n, d);
}

// a/b - c/d = (a*d - b*c) / (b*d)
Racional Racional::subtrai(Racional r){
    int n = num * r.den - den * r.num;
    int d = den * r.den;
    return Racional(n, d);
}

// (a/b) * (c/d) = (a*c) / (b*d)
Racional Racional::multiplica(Racional r){
    int n = num * r.num;
    int d = den * r.den;
    return Racional(n, d);
}

// (a/b) / (c/d) = (a*d) / (b*c)
Racional Racional::divide(Racional r){
    int n = num * r.den;
    int d = den * r.num;
    return Racional(n, d);
}

void Racional::imprime(){
    cout << num << "/" << den;
}