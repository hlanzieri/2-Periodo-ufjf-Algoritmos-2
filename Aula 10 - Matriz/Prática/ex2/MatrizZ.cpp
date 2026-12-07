#include <iostream>
#include "MatrizZ.h"

using namespace std;

MatrizZ::MatrizZ(int nn)
{
    n = nn;
    int tam = 3*n-2;
    vet = new int[tam];
}

MatrizZ::~MatrizZ()
{
    delete [] vet;
}

int MatrizZ::detInd(int i, int j)
{
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(i == 0){
            return j;
        } else if(i == n-1){
            return n+j;
        } else if(i+j == n-1){
        return 2*n+j-1;
        } else {
            return -2;
        }
    } else{
        return -1;
    }
}

int MatrizZ::get(int i, int j)
{
    int k = detInd(i, j);
    if(k == -1){
        cout << "Indice invalido" << endl;
        exit(1);
    } else if(k == -2){
        return 0;
    } else {
        return vet[k];
    }
}

void MatrizZ::set(int i, int j, int val)
{
    int k = detInd(i, j);
    if(k == -1){
        cout << "Indice invalido" << endl;
        exit(1);
    } else if(k == -2){
        if(val != 0){
                cout << "Valor diferente de zero" << endl;
            }
    } else {
        vet[k] = val;
    }
}
