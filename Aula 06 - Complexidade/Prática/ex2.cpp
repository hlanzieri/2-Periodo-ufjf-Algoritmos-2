
void inverte(int vet[], int n) {
    int aux; // 1

    for (int i = 0; i < n / 2; i++) { // 1 [n/2+1]
        aux = vet[i]; // n/2
        vet[i] = vet[n - 1 - i]; // n/2
        vet[n - 1 - i] = aux; // n/2
    } // n/2
}

/*
    T(n) = a[n/2] + b

    Ordem de grandeza do algoritmo:
    O(n) -> Complexidade temporal linear
*/