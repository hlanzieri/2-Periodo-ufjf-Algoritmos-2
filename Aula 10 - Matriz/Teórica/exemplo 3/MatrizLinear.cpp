#include "MatrizLinear.h"
#include <bits/stdc++.h>

using namespace std;

MatrizLin::MatrizLin(int m, int n){
    // inicializa as variaveis internas
    // e aloca memoria de vet (representacao linear)
    nl = m;
    nc = n;
    vet = new int[nl*nc];
}

MatrizLin::~MatrizLin(){
    delete [] vet; // desaloca a memoria alocada no construtor
}

int MatrizLin::detInd(int i, int j){
    if(i >= 0 && i < nl && j >= 0 && j < nc){
        return i*nc + j; // calculo que funciona para quaisquer que sejam as dimensoes
    } else {
        return -1; // indices invalidos
    }
};

int MatrizLin::get(int i, int j){
    int k = detInd(i, j);
    if(k != -1){
        return vet[k];
    } else {
        cout << "Erro: get" << endl;
        exit(1);
    }
}

void MatrizLin::set(int i, int j, int val){
    int k = detInd(i, j);
    if(k != -1){
        vet[k] = val;
    } else{
        cout << "Erro: set" << endl;
    }
}
