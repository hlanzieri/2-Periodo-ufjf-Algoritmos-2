#ifndef MATRIZCPAR_H_INCLUDED
#define MATRIZCPAR_H_INCLUDED

class MatrizCPar
{
public:
    MatrizCPar(int nn);
    ~MatrizCPar();

    int get(int i, int j);
    void set(int i, int j, int val);

    void imprime();
    bool diagonalNula();

private:
    int n;
    int *vet;

    int detInd(int i, int j);
};

#endif // MATRIZCPAR_H_INCLUDED
