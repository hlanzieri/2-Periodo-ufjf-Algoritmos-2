#ifndef ALUNO_H_INCLUDED
#define ALUNO_H_INCLUDED

class Aluno
{
    private:
        int matricula;
        int idade;
        double nota;
    
    public:
        void definirAluno();
        void imprimirAluno();
        bool foiAprovado();
};

#endif // ALUNO_H_INCLUDED