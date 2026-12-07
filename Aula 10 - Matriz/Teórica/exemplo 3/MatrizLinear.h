#ifndef MATRIZLINEAR_H
#define MATRIZLINEAR_H

class MatrizLin
{
public:
    MatrizLin(int m, int n);
    ~MatrizLin();
    int get(int i, int j);
    void set(int i, int j, int val);
private:
    int nl, nc; // numero de linhas e colunas
    int *vet; // vetor de tamanho nl*nc
    int detInd(int i, int j);
};

#endif