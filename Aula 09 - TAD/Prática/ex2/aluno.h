#ifndef ALUNO_H_INCLUDED
#define ALUNO_H_INCLUDED

class Aluno
{
    private:
        int matricula;
        int idade;
        double nota[3];
    
    public:
        void definirAluno();
        void imprimirAluno();
        bool foiAprovado();
        double calcularMedia();
};

#endif // ALUNO_H_INCLUDED