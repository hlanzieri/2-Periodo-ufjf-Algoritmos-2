#include <iostream>

using namespace std;

float** alocaMatrizF(int m, int n);
void liberaMatrizF(int m, float** mat);
void imprimeMatrizF(int m, int n, float** mat);
float** transposta(int m, int n, float **mat);

float** transposta(int m, int n, float **mat) {
    if (mat == NULL || m <= 0 || n <= 0) {
        return NULL;
    }
    float** trans = alocaMatrizF(n, m);
    if (trans == NULL) {
        return NULL;
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            trans[j][i] = mat[i][j];
        }
    }
    return trans;
}

float** alocaMatrizF(int m, int n) {
    if (m <= 0 || n <= 0) return NULL;
    float** mat = new(nothrow) float*[m];
    if (mat == NULL) return NULL;
    for (int i = 0; i < m; i++) {
        mat[i] = new(nothrow) float[n];
        if (mat[i] == NULL) {
            for (int j = 0; j < i; j++) {
                delete[] mat[j];
            }
            delete[] mat;
            return NULL;
        }
    }
    return mat;
}

void liberaMatrizF(int m, float** mat) {
    if (mat == NULL) return;
    for (int i = 0; i < m; i++) {
        delete[] mat[i];
    }
    delete[] mat;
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

int main() {
    int m, n;
    cout << "Digite as dimensoes da matriz (linhas m e colunas n): ";
    cin >> m >> n;
    if (m <= 0 || n <= 0) {
        cout << "Dimensoes invalidas." << endl;
        return 1;
    }
    float** mat = alocaMatrizF(m, n);
    if (mat == NULL) return 1;
    cout << "\nDigite os elementos da matriz (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "mat[" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << endl << "--- Matriz Original (" << m << "x" << n << ") ---\n";
    imprimeMatrizF(m, n, mat);
    float** matTrans = transposta(m, n, mat);
    if (matTrans != NULL) {
        cout << endl << "--- Matriz Transposta (" << n << "x" << m << ") ---\n";
        imprimeMatrizF(n, m, matTrans);
    }
    liberaMatrizF(m, mat);
    liberaMatrizF(n, matTrans);
    return 0;
}