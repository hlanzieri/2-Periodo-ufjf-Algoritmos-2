#include "Vetor.h"
#include <iostream>

using namespace std;

Vetor::Vetor(){
    n = 0;
    dados = NULL;
}

Vetor::Vetor(int tam){
    if (tam > 0)
    {
        n = tam;
        dados = new float[n];
        for (int i = 0; i < n; i++)
            dados[i] = 0.0;
    }
    else
    {
        n = 0;
        dados = NULL;
    }
}

Vetor::~Vetor(){
    if (dados != NULL)
        delete[] dados;
}

int Vetor::getTamanho(){
    return n;
}
// Indice vai de 1 ate n
float Vetor::getElemento(int i){
    if (i >= 1 && i <= n)
        return dados[i - 1];
    return 0.0;
}
// Indice vai de 1 ate n
void Vetor::setElemento(int i, float valor){
    if (i >= 1 && i <= n)
        dados[i - 1] = valor;
}

void Vetor::imprime(){
    cout << "(";
    for (int i = 1; i <= n; i++)
    {
        cout << getElemento(i);
        if (i < n)
            cout << ", ";
    }
    cout << ")";
}
// Adicao de vetores: w[i] = u[i] + v[i] (para i de 1 ate n)
Vetor Vetor::soma(Vetor v){
    if (n != v.n)
        return Vetor(0);

    Vetor res(n);
    for (int i = 1; i <= n; i++)
        res.setElemento(i, getElemento(i) + v.getElemento(i));
    return res;
}
// Multiplicacao por escalar: w[i] = k * u[i] (para i de 1 ate n)
Vetor Vetor::multiplicaEscalar(float k){
    Vetor res(n);
    for (int i = 1; i <= n; i++)
        res.setElemento(i, k * getElemento(i));
    return res;
}
// Produto escalar: soma de u[i] * v[i] (para i de 1 ate n)
float Vetor::produtoEscalar(Vetor v){
    if (n != v.n)
        return 0.0;

    float prod = 0.0;
    for (int i = 1; i <= n; i++)
        prod += getElemento(i) * v.getElemento(i);
    return prod;
}