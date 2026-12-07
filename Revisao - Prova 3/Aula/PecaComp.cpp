#include <iostream>
#include <iomanip>
#include "PecaComp.h"

using namespace std;

// ----------------------------------------------------------------------------
//Q1
PecaComp::PecaComp(string n, float p)
{
    nome = n;
    preco = p;
    estoque = 0;
}

void PecaComp::setEstoque(int val)
{
    if(val < 0){
        cout << "ERRO: Valor invalido -> valor negativo." << endl;
        exit (1);
    } else if(val > MAX_ESTOQUE){
        cout << "ERRO: Valor excede a capacidade de estoque" << endl;
        exit (1);
    } else {
        estoque = val;
    }
}
//-Q1
// ----------------------------------------------------------------------------

PecaComp::~PecaComp()
{

}

int PecaComp::getEstoque()
{
    return estoque;
}

void PecaComp::imprime()
{
    cout << "Peca: " << nome << " - Preco: R$" << fixed << setprecision(2) << preco << " - Unidades em estoque: " << estoque << endl;
}
