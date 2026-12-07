#ifndef ALUNO_H
#define ALUNO_H

#include <bits/stdc++.h>

using namespace std;

class Aluno
{
    public:
        Aluno(string n, string m); // construtor
        ~Aluno(); // destrutor
        void info(); // operacoes
        float getNota();
        string getNome();
        void setNota(float valor);
        bool verificaAprovado();
    private:
        string nome; // dados
        string matricula;
        float nota;
};

#endif