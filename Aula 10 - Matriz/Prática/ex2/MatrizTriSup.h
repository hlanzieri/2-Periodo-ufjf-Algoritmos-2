#ifndef MATRIZTRISUP_H_INCLUDED
#define MATRIZTRISUP_H_INCLUDED

class MatrizTriSup
{
  private:
    int n;      // ordem da matriz triangular
    int *vet;   // vetor que armazena dos elementos da parte triangular superior
    int detInd(int i, int j);
  public:
    MatrizTriSup(int nn);
    ~MatrizTriSup();
    void set(int i, int j, int val);
    int get(int i, int j);
};

#endif // MATRIZTRISUP_H_INCLUDED
