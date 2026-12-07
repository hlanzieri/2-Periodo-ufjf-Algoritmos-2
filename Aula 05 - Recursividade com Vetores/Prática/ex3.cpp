#include <bits/stdc++.h>

using namespace std;

bool negativos(int vet[], int n){
    if (n < 0) return false;
    if (vet[n] < 0) return true;
    return negativos(vet, n - 1);
}

int main () {
    int n;
    cin >> n;
    int vet[n];
    for(int i = 0; i < n; i++) cin >> vet[i];
    if (negativos(vet, n - 1)) cout << "Ha numeros negativos no vetor";
        else cout << "Nao ha numero negativos no vetor";
    return 0;
}
