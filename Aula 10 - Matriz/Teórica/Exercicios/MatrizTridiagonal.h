#ifndef MATRIZTRIDIAGONAL_H
#define MATRIZTRIDIAGONAL_H

class MatrizTridiagonal
{
public:
    MatrizTridiagonal(int ordem);
    ~MatrizTridiagonal();
    int get(int i, int j);
    void set(int i, int j, int val);

private:
    int n;                    // Ordem da matriz (n x n)
    int *vet;                 // Armazena os 3n - 2 elementos das 3 diagonais
    int detInd(int i, int j); // Mapeia (i, j) para o segmento correspondente de vet
};

#endif