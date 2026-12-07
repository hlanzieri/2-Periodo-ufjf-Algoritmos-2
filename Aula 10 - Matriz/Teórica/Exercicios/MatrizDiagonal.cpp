#include "MatrizDiagonal.h"
#include <bits/stdc++.h>

using namespace std;

// Construtor: aloca espaço apenas para os n elementos da diagonal principal
MatrizDiagonal::MatrizDiagonal(int ordem){
    n = ordem;
    vet = new int[n];

    // Inicializa a diagonal com zeros
    for(int i = 0; i < n; i++){
        vet[i] = 0;
    }
}

// Destrutor: libera o vetor alocado
MatrizDiagonal::~MatrizDiagonal(){
    delete [] vet;
}

// Mapeia (i, j) para o vetor linear
int MatrizDiagonal::detInd(int i, int j){
    // Verifica se i e j estão dentro dos limites da matriz
    if(i >= 0 && i < n && j >= 0 && j < n){
        // Se pertence à diagonal principal, o índice no vetor é o próprio i
        if(i == j){
            return i;
        } else {
            return -2; // Fora da diagonal principal (valor obrigatoriamente 0)
        }
    } else {
        return -1; // Índices inválidos
    }
}

// Consulta o valor na posição (i, j)
int MatrizDiagonal::get(int i, int j){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
        exit(1);
    } else if(k == -2){
        return 0; // Qualquer elemento fora da diagonal é 0
    } else {
        return vet[k];
    }
}

// Altera o valor na posição (i, j)
void MatrizDiagonal::set(int i, int j, int val){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
    } else if(k == -2){
        // Só permite atribuir 0 fora da diagonal principal
        if(val != 0){
            cout << "Erro: elemento fora da diagonal principal\n";
        }
    } else {
        vet[k] = val;
    }
}