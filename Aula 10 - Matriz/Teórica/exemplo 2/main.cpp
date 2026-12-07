#include "VetorFlex.h"
#include <bits/stdc++.h>

using namespace std;

int main(){
    int cc = -29, ff = 30;
    VetorFlex v(cc, ff);
    for(int i = cc; i <= ff; i++){ 
        int val = i - cc + 1; // valor gerado dinamicamente
        v.set(i, val); // parametros passados por valor
    }
    for(int i = cc; i <= ff; i++){
        int val = v.get(i);
        cout << val << endl;
    }
    return 0;
}