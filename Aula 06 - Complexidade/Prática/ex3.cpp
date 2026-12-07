#include <bits/stdc++.h>

using namespace std;

void imprimeSemRepeticao(int vet[], int n) {
    bool repetido;

    for (int i = 0; i < n; i++) {
        repetido = false;

        for (int j = 0; j < i; j++) {
            if (vet[i] == vet[j]) {
                repetido = true;
                break;
            }
        }

        if (!repetido) {
            cout << vet[i] << " ";
        }
    }
}
