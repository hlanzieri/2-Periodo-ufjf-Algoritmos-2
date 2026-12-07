#include <bits/stdc++.h>
#include "MatrizDiagonal.h"
#include "MatrizTriSup.h"
#include "MatrizSimetrica.h"
#include "MatrizAntissimetrica.h"
#include "MatrizTridiagonal.h"

using namespace std;

int main(){
    int n = 4;

    MatrizDiagonal diag(n);
    MatrizTriSup triSup(n);
    MatrizSimetrica sim(n);
    MatrizAntissimetrica anti(n);
    MatrizTridiagonal tridiag(n);

    // Preenchendo exemplos em cada matriz
    for(int i = 0; i < n; i++){
        diag.set(i, i, (i + 1) * 10);

        for(int j = i; j < n; j++){
            triSup.set(i, j, i + j + 1);
            sim.set(i, j, i + j + 1);
        }

        for(int j = 0; j < i; j++){
            anti.set(i, j, i + j + 1);
        }

        tridiag.set(i, i, 5);
        if(i + 1 < n){
            tridiag.set(i, i + 1, 2);
            tridiag.set(i + 1, i, -2);
        }
    }

    cout << "Matriz Antissimetrica (4x4):" << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << anti.get(i, j) << "\t";
        }
        cout << endl;
    }

    cout << "\nMatriz Tridiagonal (4x4):" << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << tridiag.get(i, j) << "\t";
        }
        cout << endl;
    }

    return 0;
}