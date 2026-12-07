#ifndef LOJAINFO_H_INCLUDED
#define LOJAINFO_H_INCLUDED

#include <string>
#include "PecaComp.h"

#define MAX_PECAS 5

using namespace std;

class LojaInfo
{
public:
    LojaInfo();
    ~LojaInfo();

    void novaPeca(string nome, float preco, int estoque);
    void renovaEstoquesEsgotados();
    void imprimePecas();

private:
    int n;
    PecaComp* pecas[MAX_PECAS];
};

#endif // LOJAINFO_H_INCLUDED
