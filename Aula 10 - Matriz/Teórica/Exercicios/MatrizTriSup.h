#ifndef MATRIZTRISUP_H
#define MATRIZTRISUP_H

class MatrizTriSup{
public:
    MatrizTriSup(int ordem);
    ~MatrizTriSup();
    int get(int i, int j);
    void set(int i, int j, int val);

private:
    int n;                    // Ordem da matriz (n x n)
    int *vet;                 // Armazena os n*(n+1)/2 elementos superiores
    int detInd(int i, int j); // Valida e converte (i, j) no índice k
};

#endif