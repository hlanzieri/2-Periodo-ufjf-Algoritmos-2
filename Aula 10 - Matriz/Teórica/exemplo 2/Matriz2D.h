#ifndef MATRIZ2D_H
#define MATRIZ2D_H


class Matriz2D{
public:
    Matriz2D(int m, int n);
    ~Matriz2D();
    int get(int i, int j);
    void set(int i, int j, int val);
private:
    int nl; // numero de linhas
    int nc; // numero de colunas
    int **mat; // array com nl*nc int
    bool verifica(int i, int j);
};


#endif