#include "MatrizLinear.h"
#include <bits/stdc++.h>

using namespace std;

int main() {
    int m = 7, n = 11;
    MatrizLin mat(m, n);
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            int val = j + n*i;
            mat.set(i, j, val);
        }
    }
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            int val = mat.get(i, j) ;
            cout << val <<"\t";
        }
        cout << endl;
    }
    return 0;
}