#ifndef MATRIZSIMETRICA_H
#define MATRIZSIMETRICA_H

class MatrizSimetrica
{
public:
    MatrizSimetrica(int ordem);
    ~MatrizSimetrica();
    int get(int i, int j);
    void set(int i, int j, int val);

private:
    int n;                    // Ordem da matriz (n x n)
    int *vet;                 // Armazena metade da matriz (triangular inferior)
    int detInd(int i, int j); // Mapeia (i, j) ou (j, i) para o mesmo índice k
};

#endif