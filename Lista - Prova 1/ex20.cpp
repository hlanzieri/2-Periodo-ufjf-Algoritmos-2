#include <bits/stdc++.h>

using namespace std;

float* alocaVetorF(int n) {
    float* vet = new(nothrow) float[n];    
    if (vet == NULL) {
        cout << "Erro: Nao foi possivel alocar a memoria solicitada para o vetor float." << endl;
        return NULL;
    }
    return vet;
}

double* alocaVetorD(int n) {
    double* vet = new(nothrow) double[n];    
    if (vet == NULL) {
        cout << "Erro: Nao foi possivel alocar a memoria solicitada para o vetor double." << endl;
        return NULL;
    }
    return vet;
}

int main() {
    float *vetF;
    double *vetD;
    vetF = alocaVetorF(100);
    vetD = alocaVetorD(1000);
    if (vetF != NULL) {
        cout << "Vetor float alocado com sucesso!" << endl;
        delete[] vetF;
    }
    if (vetD != NULL) {
        cout << "Vetor double alocado com sucesso!" << endl;
        delete[] vetD;
    }
    return 0;
}