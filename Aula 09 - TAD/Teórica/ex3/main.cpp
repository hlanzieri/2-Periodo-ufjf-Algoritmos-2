#include <iostream>
#include "Vetor.h"

using namespace std;

int main(){
    Vetor u(3);
    u.setElemento(1, 2.0);
    u.setElemento(2, 4.0);
    u.setElemento(3, 6.0);
    Vetor v(3);
    v.setElemento(1, 1.0);
    v.setElemento(2, 3.0);
    v.setElemento(3, 5.0);
    cout << "u = ";
    u.imprime();
    cout << endl;
    cout << "v = ";
    v.imprime();
    cout << endl;
    Vetor s = u.soma(v);
    cout << "u + v = ";
    s.imprime();
    cout << endl;
    Vetor m = u.multiplicaEscalar(2.5);
    cout << "2.5 * u = ";
    m.imprime();
    cout << endl;
    float pe = u.produtoEscalar(v);
    cout << "Produto escalar (u . v) = " << pe << endl;
    return 0;
}