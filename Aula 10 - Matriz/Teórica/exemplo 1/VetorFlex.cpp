#include "VetorFlex.h"
#include <bits/stdc++.h>

using namespace std;

// construtor
VetorFlex::VetorFlex(int cc, int ff){
    c = cc;
    f = ff;
    n = f - c + 1; // determina o valor total da memoria necessaria
    vet = new int[n];
}

// destrutor
VetorFlex::~VetorFlex(){
    delete [] vet;
}

int VetorFlex::detInd(int i){
    // checa validade do indice (no intervalo [c, f])
    if(c <= i && i <= f)
    // se valido, retorna o indice correspondente
    // no intervalo [0, n-1] (padrao C/C++)
    return i - c;
    else
    // se invalido, retorna -1
    return -1;
};

int VetorFlex::get(int i){
    int k = detInd(i);
    if(k != -1)
        return vet[k];
    else {
        cout << "Indice invalido: get" << endl;
        exit(1);
    }
}

void VetorFlex::set(int i, int val){
    int k = detInd(i);
    if(k != -1){
        vet[k] = val;
    } else {
        cout << "Indice invalido: set" << endl;
    }
}