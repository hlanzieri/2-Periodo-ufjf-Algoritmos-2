#include <iostream>
#include "MatrizCPar.h"

using namespace std;

// ----------------------------------------------------------------------------
//Q3
MatrizCPar::MatrizCPar(int nn)
{
    if (nn > 0){
        n = nn;
        vet = new int[2 * n - 1]();
    } else {
        n = 0;
        vet = NULL;
    }
}

MatrizCPar::~MatrizCPar()
{
    delete[] vet;
    vet = NULL;
}

int MatrizCPar::detInd(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= n){ 
        return -1;
    }
    bool ehColunaZero = (j == 0);
    bool ehBordaColunaPar = ((i == 0 || i == n - 1) && (j % 2 == 0));
    if (!ehColunaZero && !ehBordaColunaPar){
        return -2;
    }
    if (i == 0){
        return j / 2;
    } else if (i < n - 1) {
        int qtdLinhaZero = (n + 1) / 2;
        return qtdLinhaZero + (i - 1);
    } else {
        int qtdLinhaZero = (n + 1) / 2;
        int qtdLinhasMeio = n - 2;
        return qtdLinhaZero + qtdLinhasMeio + (j / 2);
    }
}

bool MatrizCPar::diagonalNula(){
    if (n <= 0 || vet == nullptr){
        return true;
    }
    int idxInicio = detInd(0, 0);
    if (idxInicio >= 0 && vet[idxInicio] != 0){
        return false;
    }
    if (n > 1){
        int idxFim = detInd(n - 1, n - 1);
        if (idxFim >= 0 && vet[idxFim] != 0){
            return false;
        }
    }
    return true;
}
//-Q3
// ----------------------------------------------------------------------------

int MatrizCPar::get(int i, int j){
    int k = detInd(i, j);
    if(k == -1){
        cout << "Indices invalidos!" << endl;
        exit(1);
    } else if(k == -2){
        return 0;
    } else{
        return vet[k];
    }
}

void MatrizCPar::set(int i, int j, int val){
    int k = detInd(i, j);
    if(k == -1){
        cout << "Indices invalidos!" << endl;
        exit(1);
    } else if(k == -2){
        if(val != 0){
            cout << "Valor nao-nulo nao permitido em secao nula da matriz" << endl;
        }
    } else{
        vet[k] = val;
    }
}

void MatrizCPar::imprime(){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << get(i, j) << "\t";
        }
        cout << endl;
    }
}