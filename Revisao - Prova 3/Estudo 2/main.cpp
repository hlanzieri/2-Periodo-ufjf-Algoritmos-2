#include <bits/stdc++.h>
#include "Relogio.h"

using namespace std;

int main()
{
    Relogio r;
    r.acertar(10,59,58);
    r.tique();
    r.tique();
    r.tique();
    r.tique();
    cout << "Hora certa: ";
    cout << r.getHora() << ":" << r.getMinuto() << ":" << r.getSegundo() << "\n";
    return 0;
}
