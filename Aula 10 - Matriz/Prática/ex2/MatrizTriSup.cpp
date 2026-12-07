#include <iostream>
#include "MatrizTriSup.h"

using namespace std;

MatrizTriSup::MatrizTriSup(int nn)
{
    n = nn;
    int tam = n*(n+1)/2;
    vet = new int[tam];

}

MatrizTriSup::~MatrizTriSup()
{
    delete [] vet;
}

int MatrizTriSup::detInd(int i, int j)
{
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(j >= i){
            return j*(j+1)/2 + i;
        } else {
            return -2;
        }
    } else{
        return -1;
    }
}

int MatrizTriSup::get(int i, int j)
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

void MatrizTriSup::set(int i, int j, int val)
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

