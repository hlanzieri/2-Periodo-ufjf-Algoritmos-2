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

void cocktailSort(int vet[], int n){
    int i = n - 2;
    while(i >= 0){
        for(int j = 0; j <= i; j++){
            if(vet[j] > vet[j+1]) troca(&vet[j], &vet[j+1]);
        }
        i--;
    }
}

void impVet(int v[], int n){
    cout << endl;
    for(int i = 0; i < n; i++){
        cout << "v[" << i << "] = " << v[i] << endl;
    }
}

int main(){
    int n = 10;
    int *v = vetorAleatorio(n);
    cocktailSort(v, n);
    impVet(v, n);
    delete[] v;
    return 0;
}