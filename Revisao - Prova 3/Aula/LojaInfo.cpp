#include <iostream>
#include <cstdlib>
#include "LojaInfo.h"

using namespace std;

LojaInfo::LojaInfo()
{
    n = 0;
    for(int i = 0; i < MAX_PECAS; i++){
        pecas[i] = NULL;
    }
}

// ----------------------------------------------------------------------------
//Q2
void LojaInfo::novaPeca(string nome, float preco, int estoque)
{
    if(n >= MAX_PECAS){
        cout << "Erro: capacidade maxima de tipos de pecas atingida" << endl;
        return;
    } 
    pecas[n] = new PecaComp(nome, preco);
    (*pecas[n]).setEstoque(estoque);
    n++;
}

void LojaInfo::renovaEstoquesEsgotados()
{
    for(int i = 0; i < n; i++){
        if((*pecas[i]).getEstoque() == 0){
            (*pecas[i]).setEstoque(MAX_ESTOQUE);
        }
    }
}

LojaInfo::~LojaInfo()
{
    for(int i = 0; i < n; i++){
        delete pecas[i];
        pecas[i] = NULL;
    }
}
//-Q2
// ----------------------------------------------------------------------------

void LojaInfo::imprimePecas()
{
    for(int i = 0; i < n; i++)
    {
        pecas[i]->imprime();
    }
}
