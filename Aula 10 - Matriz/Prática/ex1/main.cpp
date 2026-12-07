#include <iostream>
#include "MatrizLin.h"

using namespace std;

int main()
{
    int m = 8, n = 8;
    MatrizLin mat(m, n);

    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
        {
            float val = j + n*i; /// sequencia numerica no intervalo 0..(m*n-1)
            mat.set(i, j, val);
            mat.set(j, i, val);
        }
    mat.imprimir();
    cout << endl << (mat.ehSimetrica() ? "V":"F") << endl;
    cout << endl << "O maior valor da matriz eh: " << mat.maiorVal() << endl;
    MatrizLin* tr = mat.transposta();
    tr->imprimir();
    delete tr;
    return 0;
}
