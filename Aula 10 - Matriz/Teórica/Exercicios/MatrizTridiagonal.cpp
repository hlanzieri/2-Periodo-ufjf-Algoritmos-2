#include "MatrizTridiagonal.h"
#include <bits/stdc++.h>

using namespace std;

// Construtor: aloca 3n - 2 posições (principal + superior + inferior)
MatrizTridiagonal::MatrizTridiagonal(int ordem){
    n = ordem;
    int tam = (n > 0) ? (3 * n - 2) : 0;
    vet = new int[tam];

    for(int i = 0; i < tam; i++){
        vet[i] = 0;
    }
}

// Destrutor: libera memória
MatrizTridiagonal::~MatrizTridiagonal(){
    delete [] vet;
}

// Mapeia (i, j) seguindo a divisão do vetor do slide 63
int MatrizTridiagonal::detInd(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(i == j){
            // Trecho 1: diagonal principal (índices 0 até n - 1)
            return i;
        } else if(i - j == -1){
            // Trecho 2: diagonal superior (índices n até 2n - 2)
            return n + i;
        } else if(i - j == 1){
            // Trecho 3: diagonal inferior (índices 2n - 1 até 3n - 3)
            return (2 * n - 1) + j;
        } else {
            return -2; // Fora das três diagonais (valor obrigatoriamente 0)
        }
    } else {
        return -1; // Índices inválidos
    }
}

// Consulta o valor na posição (i, j)
int MatrizTridiagonal::get(int i, int j){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
        exit(1);
    } else if(k == -2){
        return 0; // Fora da faixa tridiagonal é sempre 0
    } else {
        return vet[k];
    }
}

// Altera o valor na posição (i, j)
void MatrizTridiagonal::set(int i, int j, int val){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
    } else if(k == -2){
        if(val != 0){
            cout << "Erro: elemento fora das diagonais permitidas\n";
        }
    } else {
        vet[k] = val;
    }
}