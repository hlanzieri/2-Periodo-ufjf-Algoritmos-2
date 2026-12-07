#include "aluno.h"
#include <bits/stdc++.h>

using namespace std;

void Aluno::definirAluno(){
    cout << "matricula: ";
    cin >> matricula;
    cout << "idade : ";
    cin >> idade;
    cout << "nota: ";
    cin >> nota;
}

void Aluno::imprimirAluno(){
    cout << "IMPRESSAO DOS RESULTADOS" << endl;
    cout << "matricula: " << matricula << endl;
    cout << "idade : " << idade << endl;
    cout << "nota: " << nota << endl;
}

bool Aluno::foiAprovado(){
    return nota >= 60;
}