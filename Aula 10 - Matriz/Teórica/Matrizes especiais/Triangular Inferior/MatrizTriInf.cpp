#include "MatrizTriInf.h"
#include <iostream>
#include <cstdlib>

using namespace std;

// Construtor: inicializa a matriz triangular inferior de ordem n
MatrizTriInf::MatrizTriInf(int ordem){
    n = ordem;                     // Armazena a dimensão da matriz
    int tam = n * (n + 1) / 2;     // Calcula a soma 1 + 2 + ... + n (quantidade de elementos não nulos)
    vet = new int[tam];            // Aloca dinamicamente apenas o espaço necessário
    // Inicializa todas as posições armazenadas com 0 para evitar lixo de memória
    for(int i = 0; i < tam; i++){
        vet[i] = 0;
    }
}

// Destrutor: executado automaticamente ao destruir o objeto
MatrizTriInf::~MatrizTriInf(){
    delete [] vet;                 // Libera o vetor alocado dinamicamente no construtor
}

// Função auxiliar privada: traduz coordenadas 2D (i, j) para o índice 1D (k)
int MatrizTriInf::detInd(int i, int j){
    // 1º passo: verifica se i e j estão dentro dos limites [0, n-1] da matriz
    if(i >= 0 && i < n && j >= 0 && j < n){
        // 2º passo: verifica se a posição pertence à parte triangular inferior (inclui diagonal principal)
        if(i >= j){
            return i * (i + 1) / 2 + j; // Retorna o índice correspondente no vetor linear
        } else {
            return -2;             // Código indicando posição válida, mas obrigatoriamente nula (i < j)
        }
    } else {
        return -1;                 // Código indicando índice fora dos limites da matriz
    }
}

// Consulta o valor na linha i e coluna j
int MatrizTriInf::get(int i, int j){
    int k = detInd(i, j);          // Obtém o índice linear ou o código de status (-1 ou -2)
    if(k == -1){
        // Caso 1: índices fora da matriz -> exibe erro e encerra a execução
        cout << "Erro: indices invalidos\n";
        exit(1);
    } else if(k == -2){
        // Caso 2: posição acima da diagonal principal -> valor é sempre 0 por definição
        return 0;
    } else {
        // Caso 3: posição válida na parte inferior -> retorna o valor armazenado no vetor
        return vet[k];
    }
}

// Atribui um valor na linha i e coluna j
void MatrizTriInf::set(int i, int j, int val){
    int k = detInd(i, j); // Obtém o índice linear ou o código de status (-1 ou -2)

    if(k == -1){
        // Caso 1: índices fora da matriz -> apenas avisa o erro (não encerra o programa)
        cout << "Erro: indices invalidos\n";
    } else if(k == -2){
        // Caso 2: posição acima da diagonal principal -> só aceita atribuição se val for 0
        if(val != 0){
            cout << "Erro: elemento fora da parte triangular inferior\n";
        }
    } else {
        // Caso 3: posição válida na parte inferior -> grava o valor no vetor linear
        vet[k] = val;
    }
}