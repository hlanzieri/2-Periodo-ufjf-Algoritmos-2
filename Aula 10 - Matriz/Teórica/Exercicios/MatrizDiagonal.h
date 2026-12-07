#ifndef MATRIZDIAGONAL_H
#define MATRIZDIAGONAL_H

class MatrizDiagonal
{
public:
    MatrizDiagonal(int ordem);
    ~MatrizDiagonal();
    int get(int i, int j);
    void set(int i, int j, int val);
private:
    int n;                    // Ordem da matriz (n x n)
    int *vet;                 // Armazena apenas os n elementos da diagonal principal
    int detInd(int i, int j); // Valida e converte (i, j) no índice k
};

#endif