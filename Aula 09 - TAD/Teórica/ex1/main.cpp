#include <bits/stdc++.h>

#include "Racional.h"

using namespace std;

int main(){
    Racional r1(1, 2);
    Racional r2(3, 4);
    Racional s = r1.soma(r2);
    Racional sub = r1.subtrai(r2);
    Racional mult = r1.multiplica(r2);
    Racional div = r1.divide(r2);
    cout << "Soma: ";
    s.imprime();
    cout << endl;
    cout << "Subtracao: ";
    sub.imprime();
    cout << endl;
    cout << "Multiplicacao: ";
    mult.imprime();
    cout << endl;
    cout << "Divisao: ";
    div.imprime();
    cout << endl;
    return 0;
}