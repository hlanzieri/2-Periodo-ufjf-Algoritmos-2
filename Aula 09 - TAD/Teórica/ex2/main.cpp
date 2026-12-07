#include <bits/stdc++.h>
#include "Ponto.h"
#include "Circulo.h"

using namespace std;

int main(){
    Ponto p(2.0, 3.0);
    Circulo c(p, 5.0);
    cout << "Centro: ";
    c.imprimeCentro();
    cout << endl;
    cout << "Raio: ";
    c.imprimeRaio();
    cout << endl;
    cout << "Area: " << c.calculaArea() << endl;
    cout << "Perimetro: " << c.calculaPerimetro() << endl;
    return 0;
}