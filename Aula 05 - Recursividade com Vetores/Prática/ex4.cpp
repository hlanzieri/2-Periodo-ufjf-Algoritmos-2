#include <bits/stdc++.h>

using namespace std;

int auxIguais(int vet1[], int vet2[], int n, int i){
    if(i == n) return -1; 
    if(vet1[n-1] != vet2[n-1]) return n-1;
        else iguais(vet1, vet2, n);
    // return auxIguais(vet1, vet2, n-1);
}

int iguais (int vet1[], int vet2[], int n){
    return auxIguais(vet1, vet2, n, 0);
}

int main () {
    int n;
    cin >> n;
    int vet1[] = {7,5,1,2,-5,3,-4};
    int vet2[] = {7,5,1,2,-5,3,-4};
    cout << iguais(vet1, vet2, n);
    return 0;
}