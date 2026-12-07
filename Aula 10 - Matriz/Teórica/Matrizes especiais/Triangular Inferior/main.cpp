#include "MatrizTriInf.h"
#include <iostream>

using namespace std;

int main(){
    int ordem = 4;
    MatrizTriInf mat(ordem);
    // Preenche a parte triangular inferior (i >= j)
    int contador = 1;
    for(int i = 0; i < ordem; i++){
        for(int j = 0; j <= i; j++){
            mat.set(i, j, contador++);
        }
    }
    // Imprime a matriz completa 4x4 (posições com i < j exibirão 0 via get)
    for(int i = 0; i < ordem; i++){
        for(int j = 0; j < ordem; j++){
            cout << mat.get(i, j) << "\t";
        }
        cout << endl;
    }
    // Teste de tentativa inválida acima da diagonal principal
    mat.set(0, 2, 99);
    return 0;
}