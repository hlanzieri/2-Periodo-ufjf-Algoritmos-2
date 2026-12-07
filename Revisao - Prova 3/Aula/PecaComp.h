#ifndef PECACOMP_H_INCLUDED
#define PECACOMP_H_INCLUDED

#include <string>

#define MAX_ESTOQUE 100

using namespace std;

class PecaComp
{
public:
    PecaComp(string n, float p);
    ~PecaComp();

    int getEstoque();
    void setEstoque(int val);
    void imprime();

public:
    string nome;
    float preco;
    int estoque;
};

#endif // PECACOMP_H_INCLUDED
