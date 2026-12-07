#include "MatrizSimetrica.h"
#include <bits/stdc++.h>

using namespace std;

// Construtor: aloca n*(n+1)/2 posições
MatrizSimetrica::MatrizSimetrica(int ordem){
    n = ordem;
    int tam = n * (n + 1) / 2;
    vet = new int[tam];

    for(int i = 0; i < tam; i++){
        vet[i] = 0;
    }
}

// Destrutor: libera memória
MatrizSimetrica::~MatrizSimetrica(){
    delete [] vet;
}

// Mapeia (i, j) e (j, i) para a mesma posição física do vetor
int MatrizSimetrica::detInd(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        // Se está na parte inferior ou diagonal, usa (i, j)
        if(i >= j){
            return i * (i + 1) / 2 + j;
        } else {
            // Se está na parte superior (i < j), espelha para (j, i)
            return j * (j + 1) / 2 + i;
        }
    } else {
        return -1; // Índices inválidos
    }
}

// Consulta o valor na posição (i, j)
int MatrizSimetrica::get(int i, int j){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
        exit(1);
    } else {
        return vet[k];
    }
}

// Altera o valor na posição (i, j) e automaticamente em (j, i)
void MatrizSimetrica::set(int i, int j, int val){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
    } else {
        vet[k] = val; // Atualiza a posição compartilhada entre (i, j) e (j, i)
    }
}