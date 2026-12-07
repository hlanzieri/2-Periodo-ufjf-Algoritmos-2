#include "Relogio.h"
#include <bits/stdc++.h>

using namespace std;

void Relogio::acertar(int h, int m, int s)
{
    horas = 0;
    minutos = 0;
    segundos = 0;

    if (h > 0 && h <= 12) {
        horas = h;
    }
    if (m >= 0 && m <= 59) {
        minutos = m;
    }
    if (s >= 0 && s <= 59) {
        segundos = s;
    }
}

int Relogio::getHora() {
    return horas;
}

int Relogio::getMinuto() {
    return minutos; 
}

int Relogio::getSegundo() {
    return segundos;
}

void Relogio::tique() {
    segundos++;
    if(segundos >= 60) {
        minutos++;
        segundos -= 60;
    }
    if(minutos >= 60) {
        horas++;
        minutos -= 60;
    }
    if(horas > 12) {
        horas -= 12;
    }
}