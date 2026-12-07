#include <iostream>

using namespace std;

float* alocaVetorF(int n);
double* alocaVetorD(int n);
void preencheVetorF(int n, float *vet);
void preencheVetorD(int n, double *vet);

float* alocaVetorF(int n) {
    float* vet = new(nothrow) float[n];    
    if (vet == NULL) {
        cout << "Erro: Nao foi possivel alocar a memoria solicitada para o vetor float." << endl;
        return NULL;
    }
    return vet;
}

double* alocaVetorD(int n) {
    double* vet = new(nothrow) double[n];    
    if (vet == NULL) {
        cout << "Erro: Nao foi possivel alocar a memoria solicitada para o vetor double." << endl;
        return NULL;
    }
    return vet;
}

void preencheVetorF(int n, float *vet) {
    if (vet == NULL) return; 
    cout << "Digite os " << n << " valores do vetor de float:\n";
    for (int i = 0; i < n; i++) {
        cout << "vetF[" << i << "]: ";
        cin >> *(vet + i);
    }
}

void preencheVetorD(int n, double *vet) {
    if (vet == NULL) return;
    cout << "Digite os " << n << " valores do vetor de double:\n";
    for (int i = 0; i < n; i++) {
        cout << "vDouble[" << i << "]: ";
        cin >> *(vet + i);
    }
}

int main() {
    int n;
    cout << "Insira o tamanho dos vetores F e D: ";
    cin >> n;
    if (n <= 0) {
        cout << "Tamanho invalido." << endl;
        return 1;
    }
    float *vetF = alocaVetorF(n);
    double *vetD = alocaVetorD(n);
    if (vetF != NULL) {
        preencheVetorF(n, vetF);
    }
    if (vetD != NULL) {
        preencheVetorD(n, vetD);
    }
    delete[] vetF;
    delete[] vetD;
    return 0;
}