#ifndef VETORFLEX_H
#define VETORFLEX_H


class VetorFlex{
public:
    VetorFlex(int cc, int ff); // recebe os limites superior e inferior para calcular o tamanho total da memoria necessaria
    ~VetorFlex();
    int get(int i);
    void set(int i, int val);
private:
    int n; // tamanho do vetor
    int *vet; // array que armazena n ints
    int c, f; // c: limite inferior do indice f: limite superior do indice
    int detInd(int i); // operacao privada
};

#endif