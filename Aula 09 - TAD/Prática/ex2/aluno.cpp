#include "aluno.h"
#include <bits/stdc++.h>

using namespace std;

void Aluno::definirAluno(){
    cout << "matricula: ";
    cin >> matricula;
    cout << "idade : ";
    cin >> idade;
    cout << "nota 1: ";
    cin >> nota[0];
    cout << "nota 2: ";
    cin >> nota[1];
    cout << "nota 3: ";
    cin >> nota[2];
}

void Aluno::imprimirAluno(){
    cout << "IMPRESSAO DOS RESULTADOS" << endl;
    cout << "matricula: " << matricula << endl;
    cout << "idade : " << idade << endl;
    cout << "nota 1: " << nota[0] << endl;
    cout << "nota 2: " << nota[1] << endl;
    cout << "nota 3: " << nota[2] << endl;
}

double Aluno::calcularMedia(){
    return (nota[0]+nota[1]+nota[2])/3.0;
}

bool Aluno::foiAprovado(){
    return calcularMedia() >= 60;
}