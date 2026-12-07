#include <iostream>
#include "MatrizTriSup.h"
#include "MatrizZ.h"
#include "MatrizTriDiag.h"

using namespace std;

int main()
{

    cout << "\n\nEXEMPLO 1 -- MATRIZ TRIANGULAR SUPERIOR\n\n";

    int n = 5;
    MatrizTriSup matTriSup(n);

    for(int i = 0; i < n; i++)
    {
        for(int j = i; j < n; j++)
        {
            float val = n*i + j - ((i+1)*i)/2.0; /// sequencia numerica no intervalo 0...((n+1)*n/2-1)
            matTriSup.set(i, j, val);
        }
    }

    cout << "Matriz triangular superior:" << endl;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            float val = matTriSup.get(i, j);
            cout << val << "\t";
        }
        cout << endl;
    }

    cout << "\n\nEXEMPLO 2 -- MATRIZ TRIDIAGONAL\n\n";

    MatrizTriDiag matTriDiag(n);

    for(int i = 0; i < n; i++)
    {
        float val = i; /// sequencia numerica no intervalo 0...n-1
        matTriDiag.set(i, i, val);

        if (i!=n-1) {
            val = n+i; /// sequencia numerica no intervalo n...2n-2
            matTriDiag.set(i, i+1, val);
        }
        if (i!=0) {
            val = 2*n-2+i; /// sequencia numerica no intervalo 2n-1...3n-2
            matTriDiag.set(i, i-1, val);
        }

    }

    cout << "Matriz tridiagonal:" << endl;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            float val = matTriDiag.get(i, j);
            cout << val << "\t";
        }
        cout << endl;
    }

    cout << "\n\nEXEMPLO 3 -- MATRIZ Z\n\n";

    MatrizZ matZ(n);

    for(int i = 0; i < n; i++)
    {
        float val = i; /// sequencia numerica no intervalo 0...(n-1)
        matZ.set(0, i, val);

        if (i!=0 && i!=n-1){
            val = n-1+i; /// sequencia numerica no intervalo n...(2n-3)
            matZ.set(i, n-i-1, val);
        }

        val = 2*n-2+i; /// sequencia numerica no intervalo 2n-2...3n-2)
        matZ.set(n-1, i, val);
    }

    cout << "MatrizZ:" << endl;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            float val = matZ.get(i, j);
            cout << val << "\t";
        }
        cout << endl;
    }

    return 0;
}

