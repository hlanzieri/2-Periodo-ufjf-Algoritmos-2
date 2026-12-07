#include "MatrizTriSup.h"
#include <bits/stdc++.h>

using namespace std;

// Construtor: aloca n*(n+1)/2 posições
MatrizTriSup::MatrizTriSup(int ordem){
    n = ordem;
    int tam = n * (n + 1) / 2;
    vet = new int[tam];

    for(int i = 0; i < tam; i++){
        vet[i] = 0;
    }
}

// Destrutor: libera memória
MatrizTriSup::~MatrizTriSup(){
    delete [] vet;
}

// Mapeia (i, j) para o vetor linear (armazenamento coluna por coluna)
int MatrizTriSup::detInd(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        // Parte triangular superior inclui a diagonal principal (i <= j)
        if(i <= j){
            return j * (j + 1) / 2 + i;
        } else {
            return -2; // Abaixo da diagonal principal (valor obrigatoriamente 0)
        }
    } else {
        return -1; // Índices inválidos
    }
}

// Consulta o valor na posição (i, j)
int MatrizTriSup::get(int i, int j){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
        exit(1);
    } else if(k == -2){
        return 0; // Abaixo da diagonal principal é sempre 0
    } else {
        return vet[k];
    }
}

// Altera o valor na posição (i, j)
void MatrizTriSup::set(int i, int j, int val){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
    } else if(k == -2){
        if(val != 0){
            cout << "Erro: elemento fora da parte triangular superior\n";
        }
    } else {
        vet[k] = val;
    }
}