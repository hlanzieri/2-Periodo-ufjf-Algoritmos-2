#include <bits/stdc++.h>

using namespace std;

float** alocaMatrizF(int m, int n);
void imprimeMatrizF(int m, int n, float** mat);
void liberaMatrizF(int m, float** mat);

float** alocaMatrizF(int m, int n) {
    if (m <= 0 || n <= 0) {
        return NULL;
    }
    float** mat = new(nothrow) float*[m];
    if (mat == NULL) {
        cout << "Erro: Nao foi possivel alocar as linhas da matriz." << endl;
        return NULL;
    }
    for (int i = 0; i < m; i++) {
        mat[i] = new(nothrow) float[n];
        if (mat[i] == NULL) {
            cout << "Erro: Nao foi possivel alocar a coluna da linha " << i << endl;
            for (int j = 0; j < i; j++) {
                delete[] mat[j];
            }
            delete[] mat;
            return NULL;
        }
        for (int j = 0; j < n; j++) {
            mat[i][j] = 0.0f;
        }
    }

    return mat;
}

void imprimeMatrizF(int m, int n, float** mat) {
    if (mat == NULL) return;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j] << "\t";
        }
        cout << endl;
    }
}

void liberaMatrizF(int m, float** mat) {
    if (mat == NULL) return;    
    for (int i = 0; i < m; i++) {
        delete[] mat[i];
    }
    delete[] mat;
}

int main() {
    int m, n;
    cout << "Digite o numero de linhas (m) e colunas (n): ";
    cin >> m >> n;
    float** matriz = alocaMatrizF(m, n);
    if (matriz != NULL) {
        cout << endl << "--- Matriz " << m << "x" << n << " inicializada com zeros ---\n";
        imprimeMatrizF(m, n, matriz);
        liberaMatrizF(m, matriz);
    }
    return 0;
}