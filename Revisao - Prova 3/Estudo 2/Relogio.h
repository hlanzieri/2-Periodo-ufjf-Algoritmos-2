#ifndef RELOGIO_H
#define RELOGIO_H

#include <bits/stdc++.h>

using namespace std;

class Relogio
{
    public:
        void acertar(int h, int m, int s);
        int getHora();
        int getMinuto();
        int getSegundo();
        void tique();
    private:
        int horas, minutos, segundos;
};


#endif