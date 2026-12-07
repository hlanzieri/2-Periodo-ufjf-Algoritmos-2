
int fibonacci(int n) {
    if (n <= 1) // 1
        return n; // No max 1

    int a = 0, b = 1, aux; // 1

    for (int i = 2; i <= n; i++) { // n-1
        aux = a + b; // n-1
        a = b; // n-1
        b = aux; // n-1
    } // n-1

    return b; // 1
}

/*
    T(n) = c(n-1) + d ; tal que c e d sao constantes que dependem da carga adotada
    Portanto, T(n) = O(n)
*/

int fibonacci(int n) {
    if (n <= 1)
        return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

/*
    
*/