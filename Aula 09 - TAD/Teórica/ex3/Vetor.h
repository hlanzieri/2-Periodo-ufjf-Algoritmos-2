#ifndef VETOR_H
#define VETOR_H

class Vetor{
public:
    Vetor();
    Vetor(int n);
    ~Vetor();
    int getTamanho();
    float getElemento(int i);
    void setElemento(int i, float valor);
    void imprime();
    Vetor soma(Vetor v);
    Vetor multiplicaEscalar(float k);
    float produtoEscalar(Vetor v);
private:
    int n;
    float *dados;
};

#endif