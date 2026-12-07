#ifndef MATRIZZ_H
#define MATRIZZ_H

class MatrizZ
{
  private:
    int n;      // ordem da matriz
    int *vet;   // vetor que armazena dos elementos da matriz
    int detInd(int i, int j);
  public:
    MatrizZ(int nn);
    ~MatrizZ();
    void set(int i, int j, int val);
    int get(int i, int j);
};

#endif // MATRIZZ_H
