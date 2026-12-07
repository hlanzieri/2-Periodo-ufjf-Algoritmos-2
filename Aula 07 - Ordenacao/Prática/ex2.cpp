#include <bits/stdc++.h>

using namespace std;

void troca(int *a, int *b){
    int aux = *a;
    *a = *b;
    *b = aux;
}

int* vetorAleatorio(int n){
    int *v = new int[n];
    for(int i = 0; i < n; i++){
        v[i] = rand() % n;
    }   
    return v;
}

void gnomeSort(int vet[], int n) {
    int i = 0;
    while (i < n) {
        if (i == 0) {
            i++;
        }
        else if (vet[i] >= vet[i - 1]) {
            i++;
        }
        else {
            troca(&vet[i], &vet[i-1]);
            i--;
        }
    }
}

void impVet(int v[], int n){
    cout << endl;
    for(int i = 0; i < n; i++){
        cout << "v[" << i << "] = " << v[i] << endl;
    }
}

int main () {
    int n = 10;
    int *v = vetorAleatorio(n);
    gnomeSort(v, n);
    impVet(v, n);
    delete[] v;
    return 0;
}