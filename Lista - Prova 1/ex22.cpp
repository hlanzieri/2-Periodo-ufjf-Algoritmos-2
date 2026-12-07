#include <bits/stdc++.h>

using namespace std;

float* alocaVetorF(int n);
void preencheVetorF(int n, float *vet);
void imprimeVetorF(int n, const float *vet);
float* calculaSoma(int n, float vetA[], float vetB[]);

float* calculaSoma(int n, float vetA[], float vetB[]) {
    if (vetA == NULL || vetB == NULL || n <= 0) {
        return NULL;
    }
    float* result = new(nothrow) float[n];
    if (result == NULL) {
        cout << "Erro: Nao foi possivel alocar memoria para o vetor resultado." << endl;
        return NULL;
    }
    for (int i = 0; i < n; i++) {
        result[i] = vetA[i] + vetB[i];
    }
    return result;
}

float* alocaVetorF(int n) {
    float* vet = new(nothrow) float[n];
    if (vet == NULL) {
        cout << "Erro na alocacao de memoria." << endl;
        return NULL;
    }
    return vet;
}

void preencheVetorF(int n, float *vet) {
    if (vet == NULL) return;
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> vet[i];
    }
}

void imprimeVetorF(int n, const float *vet) {
    if (vet == NULL) return;
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << vet[i] << (i < n - 1 ? ", " : "");
    }
    cout << " ]" << endl;
}

int main() {
    int n;
    cout << "Digite o tamanho dos vetores (n): ";
    cin >> n;
    if (n <= 0) {
        cout << "Tamanho invalido." << endl;
        return 1;
    }
    float *vetA = alocaVetorF(n);
    float *vetB = alocaVetorF(n);
    if (vetA == NULL || vetB == NULL) {
        delete[] vetA;
        delete[] vetB;
        return 1;
    }
    cout << endl << "--- Leitura do Vetor A ---" << endl;
    preencheVetorF(n, vetA);

    cout << endl << "--- Leitura do Vetor B ---" << endl;
    preencheVetorF(n, vetB);
    float *vetRes = calculaSoma(n, vetA, vetB);
    if (vetRes != NULL) {
        cout << endl << "--- Vetor Resultante (Soma) ---" << endl;
        imprimeVetorF(n, vetRes);
    }
    delete[] vetA;
    delete[] vetB;
    delete[] vetRes;
    return 0;
}