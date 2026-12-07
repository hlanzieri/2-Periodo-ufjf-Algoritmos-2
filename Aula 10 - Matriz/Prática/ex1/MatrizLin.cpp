#include <iostream>
#include <cstdlib>

#include "MatrizLin.h"

using namespace std;

MatrizLin::MatrizLin(int mm, int nn)
{
    cout << "Criando um objeto MatrizLin" << endl;
    nl = mm;
    nc = nn;
    vet = new int[nl*nc];
}

MatrizLin::~MatrizLin()
{
    cout << "Destruindo um objeto MatrizLin" << endl;
    delete [] vet;
}

int MatrizLin::detInd(int i, int j)
{
    if(i >= 0 && i < nl && j >= 0 && j < nc)
        return nc*i + j;
    else
        return -1;
}

int MatrizLin::get(int i, int j)
{
    int k = detInd(i, j);
    if(k != -1)
        return vet[k];
    else
    {
        cout << "ERRO: Indice invalido!" << endl;
        exit(1);
    }
}

void MatrizLin::set(int i, int j, int val)
{
    int k = detInd(i, j);
    if(k != -1)
        vet[k] = val;
    else
        cout << "ERRO: Indice invalido!" << endl;
}

void MatrizLin::imprimir(){
    cout << endl;
    for(int i = 0; i < nl; i++){
        for(int j = 0; j < nc; j++){
            float val = get(i, j);
            cout << val << "\t";
        }
        cout << endl;
    }
}

bool MatrizLin::ehSimetrica(){
    if(nl == nc){
    for(int i = 0; i < nl; i++){
        for(int j = 0; j < nc; j++){
            if(get(i, j) != get(j, i)) return false;
        }
    }
    } else return false;
    return true;
}

int MatrizLin::maiorVal(){
    int maior = get(0,0);
    for(int i = 0; i < nl; i++){
        for(int j = 0; j < nc; j++){
            if(get(i, j) > maior) maior = get(i, j);
        }
    }
    return maior;
}

MatrizLin* MatrizLin::transposta(){
    MatrizLin* matTransp = new MatrizLin(nc, nl);
    for(int i = 0; i < nl; i++){
        for(int j = 0; j < nc; j++){
            matTransp->set(j, i, get(i, j));
        }
    }
    return matTransp;
}

