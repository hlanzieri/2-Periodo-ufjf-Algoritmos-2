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

int* intercala(int v1[], int v2[], int n1, int n2){
    int *vNovo = new int[n1+n2];
    int i = 0, j = 0, k = 0;
    while(i < n1 && j < n2 ){
        vNovo[k++] = v1[i++];
        vNovo[k++] = v2[j++];
    }
    while(i < n1) vNovo[k++] = v1[i++];
    while(j < n2) vNovo[k++] = v2[j++];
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
    int *w = intercala(u, v, n, m);
    impVet(u, n);
    impVet(v, m);
    impVet(w, m+n);
    delete [] u;
    delete [] v;
    delete [] w;
    return 0;
}