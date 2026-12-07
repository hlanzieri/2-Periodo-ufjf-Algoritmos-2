#include "MatrizAntissimetrica.h"
#include <bits/stdc++.h>

using namespace std;

// Construtor: aloca n*(n-1)/2 posições (exclui a diagonal principal, que é nula)
MatrizAntissimetrica::MatrizAntissimetrica(int ordem){
    n = ordem;
    int tam = n * (n - 1) / 2;
    vet = new int[tam];

    for(int i = 0; i < tam; i++){
        vet[i] = 0;
    }
}

// Destrutor: libera memória
MatrizAntissimetrica::~MatrizAntissimetrica(){
    delete [] vet;
}

// Mapeia (i, j) para o vetor linear (referência armazenada na parte inferior: i > j)
int MatrizAntissimetrica::detInd(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(i == j){
            return -2; // Diagonal principal é sempre 0 na matriz antissimétrica
        } else if(i > j){
            return i * (i - 1) / 2 + j; // Posição armazenada diretamente
        } else {
            return j * (j - 1) / 2 + i; // Posição espelhada (sinal será invertido no get/set)
        }
    } else {
        return -1; // Índices inválidos
    }
}

// Consulta o valor na posição (i, j)
int MatrizAntissimetrica::get(int i, int j){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
        exit(1);
    } else if(k == -2){
        return 0; // Diagonal principal é sempre 0
    } else if(i > j){
        return vet[k]; // Parte inferior: retorna valor original
    } else {
        return -vet[k]; // Parte superior (i < j): retorna com sinal trocado
    }
}

// Altera o valor na posição (i, j) mantendo a antissimetria a[i][j] = -a[j][i]
void MatrizAntissimetrica::set(int i, int j, int val){
    int k = detInd(i, j);

    if(k == -1){
        cout << "Erro: indices invalidos\n";
    } else if(k == -2){
        // Na diagonal principal, só aceita o valor 0
        if(val != 0){
            cout << "Erro: diagonal principal da antissimetrica deve ser zero\n";
        }
    } else if(i > j){
        vet[k] = val; // Grava diretamente na parte inferior
    } else {
        vet[k] = -val; // Se alterou acima da diagonal, guarda o oposto na parte inferior
    }
}