#ifndef ALUNO_H_INCLUDED
#define ALUNO_H_INCLUDED

class Aluno
{
    private:
        int matricula;
        int idade;
        int n;
        double *nota;
    
    public:
        void definirAluno();
        void imprimirAluno();
        bool foiAprovado();
        double calcularMedia();
};

#endif // ALUNO_H_INCLUDED