#include "aluno.h"
#include <bits/stdc++.h>

using namespace std;

void Aluno::definirAluno(){
    cout << "matricula: ";
    cin >> matricula;
    cout << "idade : ";
    cin >> idade;
    cout << "Num. de provas: ";
    while(cin >> n && n <= 0);
    nota = new double[n];
    for(int i = 0; i < n; i++){
        cout << "nota " << i+1 << ": ";
        cin >> nota[i];
    }
}

void Aluno::imprimirAluno(){
    cout << "IMPRESSAO DOS RESULTADOS" << endl;
    cout << "matricula: " << matricula << endl;
    cout << "idade : " << idade << endl;
    cout << "NOTAS" << endl;
    for(int i = 0; i < n; i++){
        cout << "nota " << i+1 << ": " << nota[i] << endl;
    }
}

double Aluno::calcularMedia(){
    double soma = 0;
    for(int i = 0; i < n; i++){
        soma += nota[i];
    }
    return soma/n;
}

bool Aluno::foiAprovado(){
    return calcularMedia() >= 60;
}