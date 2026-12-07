#ifndef MATRIZTRIDIAG_H
#define MATRIZTRIDIAG_H

class MatrizTriDiag
{
  private:
    int n;      // ordem da matriz
    int *vet;   // vetor que armazena dos elementos da diagonal principal, e das diagonais superior e inferior a ela
    int detInd(int i, int j);
  public:
    MatrizTriDiag(int nn);
    ~MatrizTriDiag();
    void set(int i, int j, int val);
    int get(int i, int j);
};

#endif // MATRIZTRIDIAG_H
