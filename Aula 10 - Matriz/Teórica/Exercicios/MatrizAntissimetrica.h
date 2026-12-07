#ifndef MATRIZANTISSIMETRICA_H
#define MATRIZANTISSIMETRICA_H

class MatrizAntissimetrica
{
public:
    MatrizAntissimetrica(int ordem);
    ~MatrizAntissimetrica();
    int get(int i, int j);
    void set(int i, int j, int val);

private:
    int n;                    // Ordem da matriz (n x n)
    int *vet;                 // Armazena os n*(n-1)/2 elementos abaixo da diagonal
    int detInd(int i, int j); // Mapeia (i, j) para k ou códigos especiais
};

#endif