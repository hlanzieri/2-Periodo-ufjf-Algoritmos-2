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

int *vetorDecrescente(int n){
    int* v = new int[n];
    for(int i = 0; i < n; i++){
        v[i] = n - 1;
    }
    return v;
}

void impVet(int v[], int n){
    cout << endl;
    for(int i = 0; i < n; i++){
        cout << "v[" << i  << "] = " << v[i] << endl;
    }
}

void bubbleSort(int vet[], int n)
{
    for(int i = n-2; i >= 0; i--){
        for(int j = 0; j <= i; j++){
            if(vet[j] > vet[j+1]) troca(&vet[j], &vet[j+1]);
        }
    }
}

void selectionSort(int vet[], int n){
    for(int i = 0; i < n-1; i++){
        int min = i;
        for(int j = i+1; j < n; j++){
            if(vet[j] < vet[min]) min = j;
        }
        troca(&vet[i], &vet[min]);
    }
}

void insertionSort(int vet[], int n){
    for(int j = 1; j < n; j++){
        int pivo = vet[j];
        int i = j - 1;
        while(i >= 0 && vet[i] > pivo){
            vet[i+1] = vet[i];
            i = i - 1;
        }
        vet[i+1] = pivo;
    }
}

int main () {
    int n = 10;
    srand(time(0));
    int *v1 = vetorAleatorio(n);
    bubbleSort(v1, n);
    impVet(v1, n);
    delete[] v1;
    return 0;
}