#include <iostream>
#include "MatrizTriDiag.h"

using namespace std;

MatrizTriDiag::MatrizTriDiag(int nn)
{
    n = nn;
    int tam = 3*n-2;
    vet = new int[tam];
}

MatrizTriDiag::~MatrizTriDiag()
{
    delete [] vet;
}

int MatrizTriDiag::detInd(int i, int j)
{
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(i == j){
            return i;
        } else if(i-j == -1){
            return n+i;
        } else if(i-j == 1){
            return 2*n-1+j;
        } else {
            return -2;
        }
    } else {
        return -1;
    }
}

int MatrizTriDiag::get(int i, int j)
{
    int k = detInd(i, j);
    if(k == -1){
        cout << "Indice invalido";
        exit(1);
    } else if(k == -2){
        return 0;
    } else {
        return vet[k];
    }
}

void MatrizTriDiag::set(int i, int j, int val)
{
    int k = detInd(i, j);
    if(k == -1){
        cout << "Indice invalido";
    } else if(k == -2){
        if(val != 0){
            cout << "Valor diferente de zero" << endl;
        }
    } else {
        vet[k] = val;
    }
}
