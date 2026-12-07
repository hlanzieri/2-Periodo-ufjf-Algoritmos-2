//1. Qual a complexidade do algoritmo abaixo?

int maior(int v[], int n)
{
    int m = v[0];              // 1
    for(int i = 1; i < n; i++) // n
        if(v[i] >= m)          // n - 1
            m = v[i];          // depende dos valores k(k,0)
    return m;                  // 1
}

/*
    T(n) = 3n + k + 1
    se v[i] >= m
    Melhor caso (k = 0)

*/