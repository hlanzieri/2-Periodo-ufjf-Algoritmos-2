#ifndef RACIONAL_H
#define RACIONAL_H

class Racional
{
public:
    Racional(); // construtor padrao
    Racional(int a, int b); // construtor com parametros
    ~Racional(); // destrutor
    int getNumerador(); // retorna o numerador
    int getDenominador(); // retorna o denominador
    void setNumerador(int a); // 'a' atualiza o valor do atributo 'num' privado
    void setDenominador(int b); // 'b' atualiza o valor do atributo 'den' privado
    Racional soma(Racional r); // retorna um novo Racional somando o objeto atual com o objeto 'r' 
    Racional subtrai(Racional r); // retorna um novo Racional subtraindo o objeto 'r' pelo objeto atual
    Racional multiplica(Racional r); // retorna um novo Racional multiplicando o objeto atual pelo objeto 'r'
    Racional divide(Racional r); // retorna um novo Racional dividindo o objeto atual pelo objeto 'r'
    void imprime(); // funcao void para imrimir o numero racional
private:
    int num; // declarando o numerador como privado
    int den; // declarando o denominador como privado
};

#endif