#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "O tamanho do vetor deve ser maior que zero." << endl;
        return 1;
    }
    float* vetor = new float[n];
    cout << "Digite os " << n << " valores do vetor:\n";
    float soma = 0.0f;
    for (int i = 0; i < n; ++i) {
        cout << "Elemento [" << i << "]: ";
        cin >> vetor[i];
        soma += vetor[i];
    }
    cout << "A media dos valores e: " << soma/n << endl;
    delete[] vetor; // Liberação da memória alocada dinamicamente
    return 0;
}