#include <bits/stdc++.h>

using namespace std;

float calculaMedia(int n, float *vet){
    float soma = 0.0;
    for (int i = 0; i < n; ++i) {
        soma += vet[i];
    }
    return soma/n;
}

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "O tamanho do vetor deve ser maior que zero." << endl;
        return 1;
    }
    float* vetor = new float[n];
    cout << "Digite os " << n << " valores do vetor:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Elemento [" << i << "]: ";
        cin >> vetor[i];
    }
    cout << "A media dos valores e: " << calculaMedia(n, vetor) << endl;
    delete[] vetor; // Liberação da memória alocada dinamicamente
    return 0;
}