#include <iostream>
#include "PecaComp.h"
#include "LojaInfo.h"
#include "MatrizCPar.h"

using namespace std;

int main()
{
    cout << "\033[1;36m============TESTES PARA A QUESTAO 1==============\033[0m" << endl << endl;

    PecaComp p1("Processador", 2500), p2("Placa de video", 3000), p3("Memoria RAM", 150);
    cout << "\033[1;33mRESULTADO ESPERADO:\033[0m" << endl;
    cout << "Peca: Processador - Preco: R$2500.00 - Unidades em estoque: 2" << endl
         << "Peca: Placa de video - Preco: R$3000.00 - Unidades em estoque: 100" << endl
         << "Peca: Memoria RAM - Preco: R$150.00 - Unidades em estoque: 86" << endl
         << "ERRO: voce tentou alterar o estoque para um valor negativo!" << endl
         << "Peca: Placa de video - Preco: R$3000.00 - Unidades em estoque: 100" << endl
         << "ERRO: voce tentou alterar o estoque para um valor acima do limite maximo!" << endl
         << "Peca: Memoria RAM - Preco: R$150.00 - Unidades em estoque: 86" << endl << endl;
    cout << "\033[1;32mRESULTADO OBTIDO:\033[0m" << endl;
    p1.setEstoque(2); p1.imprime();
    p2.setEstoque(100); p2.imprime();
    p3.setEstoque(86); p3.imprime();
    p2.setEstoque(-2); p2.imprime();
    p3.setEstoque(170); p3.imprime();

    cout << endl << "\033[1;36m============FIM DA QUESTAO 1==============\033[0m" << endl << endl;

    cout << "\033[1;36m============TESTES PARA A QUESTAO 2==============\033[0m" << endl << endl;

    cout << "\033[1;33mRESULTADO ESPERADO:\033[0m" << endl;
    cout << "Capacidade maxima da loja atingida" << endl
         << "Estoque inicial:" << endl
         << "Peca: Processador - Preco: R$2500.00 - Unidades em estoque: 30" << endl
         << "Peca: SSD - Preco: R$200.00 - Unidades em estoque: 100" << endl
         << "Peca: Memoria RAM - Preco: R$150.00 - Unidades em estoque: 0" << endl
         << "Peca: Cooler - Preco: R$500.00 - Unidades em estoque: 0" << endl
         << "Peca: Placa mae - Preco: R$1500.00 - Unidades em estoque: 54" << endl << endl;
    cout << "Estoque apos renovacao:" << endl
         << "Peca: Processador - Preco: R$2500.00 - Unidades em estoque: 30" << endl
         << "Peca: SSD - Preco: R$200.00 - Unidades em estoque: 100" << endl
         << "Peca: Memoria RAM - Preco: R$150.00 - Unidades em estoque: 100" << endl
         << "Peca: Cooler - Preco: R$500.00 - Unidades em estoque: 100" << endl
         << "Peca: Placa mae - Preco: R$1500.00 - Unidades em estoque: 54" << endl << endl;
    cout << "\033[1;32mRESULTADO OBTIDO:\033[0m" << endl;
    LojaInfo li;

    li.novaPeca("Processador", 2500, 30);
    li.novaPeca("SSD", 200, 100);
    li.novaPeca("Memoria RAM", 150, 0);
    li.novaPeca("Cooler", 500, 0);
    li.novaPeca("Placa mae", 1500, 54);
    li.novaPeca("Placa de video", 3000, 23);

    cout << "Estoque inicial:" << endl;
    li.imprimePecas();
    li.renovaEstoquesEsgotados();
    cout << endl << "Estoque apos renovacao:" << endl;
    li.imprimePecas();

    cout << endl << "\033[1;36m============FIM DA QUESTAO 2==============\033[0m" << endl << endl;

    cout << "\033[1;36m============TESTES PARA A QUESTAO 3==============\033[0m" << endl << endl;

    cout << "\033[1;33mRESULTADO ESPERADO:\033[0m" << endl;
    cout << "Matriz 1:" << endl
         << "1\t0\t6\t0\t7" << endl
         << "2\t0\t0\t0\t0" << endl
         << "3\t0\t0\t0\t0" << endl
         << "4\t0\t0\t0\t0" << endl
         << "5\t0\t8\t0\t9" << endl
         << "Diagonal da matriz NAO eh nula" << endl;
    cout << "Matriz 2:" << endl
         << "0\t0\t1" << endl
         << "3\t0\t0" << endl
         << "4\t0\t0" << endl
         << "Diagonal da matriz eh nula" << endl << endl;
    cout << "\033[1;32mRESULTADO OBTIDO:\033[0m" << endl;
    int n1 = 5, n2 = 3;
    MatrizCPar mat(n1), m2(n2);

    int k = 0;
    for(int i = 0; i < n1; i++) mat.set(i, 0, ++k);
    mat.set(0, 2, ++k); mat.set(0, 4, ++k);
    mat.set(4, 2, ++k); mat.set(4, 4, ++k);
    cout << "Matriz 1:" << endl;
    mat.imprime();
    if(mat.diagonalNula())
        cout << "Diagonal da matriz eh nula" << endl;
    else
        cout << "Diagonal da matriz NAO eh nula" << endl;

    m2.set(1, 0, 3); m2.set(2, 0, 4); m2.set(0, 2, 1);
    cout << "Matriz 2:" << endl;
    m2.imprime();
    if(m2.diagonalNula())
        cout << "Diagonal da matriz eh nula" << endl;
    else
        cout << "Diagonal da matriz NAO eh nula" << endl;

    cout << endl << "\033[1;36m============FIM DA QUESTAO 3==============\033[0m" << endl << endl;

    return 0;
}
