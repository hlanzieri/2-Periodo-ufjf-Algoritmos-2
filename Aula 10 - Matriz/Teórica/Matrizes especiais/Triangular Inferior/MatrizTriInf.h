#ifndef MATRIZTRIINF_H
#define MATRIZTRIINF_H

class MatrizTriInf
{
public:
    MatrizTriInf(int ordem);         // Construtor: define a ordem e aloca a memória
    ~MatrizTriInf();                 // Destrutor: libera a memória alocada
    int get(int i, int j);           // Consulta o elemento na posição (i, j)
    void set(int i, int j, int val); // Altera o elemento na posição (i, j)
private:
    int n;                    // Ordem da matriz quadrada (n x n)
    int *vet;                 // Vetor linear que guarda apenas a parte triangular inferior
    int detInd(int i, int j); // Valida índices e converte (i, j) no índice k do vetor
};

#endif