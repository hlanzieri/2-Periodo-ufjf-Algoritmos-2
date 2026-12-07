#include "Matriz2D.h"
#include <bits/stdc++.h>

using namespace std;

Matriz2D::Matriz2D(int m, int n)
{
    nl = m;
    nc = n;
    // aloca o vetor de vetores
    mat = new int*[nl];
    // aloca cada um dos vetores (cada linha)
    for(int i = 0; i < nl; i++)
    mat[i] = new int[nc];
}

Matriz2D::~Matriz2D(){
    // desaloca a memoria alocada no construtor
    for(int i = 0; i < nl; i++)
    delete [] mat[i];
    delete [] mat;
}

bool Matriz2D::verifica(int i, int j){
    if(i >= 0 && i < nl && j >= 0 && j < nc){
        return true;
    } else{
        return false; // indice invalido
    }
};

int Matriz2D::get(int i, int j){
    if(verifica(i, j)){
        return mat[i][j];
    } else {
        cout << "Erro: indice invalido" << endl;
        exit(1);
    }
}

void Matriz2D::set(int i, int j, int val){
    if(verifica(i, j)){
        mat[i][j] = val;
    } else {
        cout << "Erro: indice invalido" << endl;
    }
}
