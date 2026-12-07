#include <bits/stdc++.h>
#include "aluno.h"

using namespace std;

int main () {
    Aluno a1;
    a1.definirAluno();
    a1.imprimirAluno();
    cout << endl << "RESULTADO APOS AS PROVAS:" << endl;
    if(a1.foiAprovado()){
        cout << "Aprovado" << endl;
    } else {
        cout << "Reprovado" << endl;
    }
    return 0;
}