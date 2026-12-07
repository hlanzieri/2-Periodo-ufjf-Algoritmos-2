#include <bits/stdc++.h>

using namespace std;

int main () {
    int n;
    cin >> n; // 1
    int v[n]; 
    for(int i = 0; i < n; i++){ // n+1
        cin >> v[i]; // n
    }
    int soma = 0;
    for(int i = 0; i < n; i++){ // n+1
        soma += v[i]; // n
    }
    cout << "Média: " << setprecision(2) << (float) soma/n; // 1
    return 0;
}

/*
    ANÁLISE DE COMPLEXIDADE
    T = 4n + 4
*/