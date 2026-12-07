#include <bits/stdc++.h>

using namespace std;

int *geraVet(int n){
    int *v = new int[n];
    for(int i = 0; i < n; i++){
        v[i] = rand() % (1000+n) + 1;
    }
    return v;
}

int *geraVetOrd(int n){
    int *v = new int[n];
    for(int i = 0; i < n; i++){
        v[i] = 3*i + 3;
    }
    return v;
}

int* intercala3(int vet[], int esq, int meio, int dir){
    int *vNovo = new int[dir-esq+1];
    int i = esq, j = meio+1, k = 0;
    while(i <= meio && j <= dir){
        if(vet[i] < vet[j]) vNovo[k++] = vet[i++];
        else vNovo[k++] = vet[j++]; 
    }
    return vNovo;
}

void impVet(int v[], int n){
    cout << endl;
    for(int i = 0; i < n; i++){
        cout << "[" << i << "] = " << v[i] << endl;
    }
    cout << endl;
}


int main () {
    srand((unsigned int)time(NULL));
    int n = 10, m = 20;
    int *u = geraVetOrd(n);
    int *v = geraVetOrd(m);
    //int *w = intercala3();
    impVet(u, n);
    impVet(v, m);
    impVet(w, m+n);
    delete [] u;
    delete [] v;
    delete [] w;
    return 0;
}