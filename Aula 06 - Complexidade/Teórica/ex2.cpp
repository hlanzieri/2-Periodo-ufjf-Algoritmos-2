#include <bits/stdc++.h>

using namespace std;

int main() {
    int n1, n2;
    cin >> n1; // 1 
    cin >> n2; // 1
    vector<vector<int>> M1(n1, vector<int>(n1));
    vector<vector<int>> M2(n2, vector<int>(n2));
    for (int i = 0; i < n1; i++) // n+1
        for (int j = 0; j < n1; j++) // n+1
            cin >> M1[i][j]; // n
    for (int i = 0; i < n2; i++) // n+1
        for (int j = 0; j < n2; j++) // n+1
            cin >> M2[i][j]; // n
    if (n1 == n2) { // 1
        vector<vector<int>> M3(n1, vector<int>(n1));

        for (int i = 0; i < n1; i++) { // n+1
            for (int j = 0; j < n1; j++) { //n+1
                M3[i][j] = M1[i][j] + M2[i][j]; // n
            }
        }

        for (int i = 0; i < n1; i++) { // n+1
            for (int j = 0; j < n1; j++) // n+1
                cout << M3[i][j] << " "; // n
            cout << endl;
        }
    } else {
        cout << "Nao e possivel somar as matrizes." << endl; // 1
    }

    return 0;
}
/*
    ANÁLISE DE COMPLEXIDADE
    se n1 == n2
        T = 12n + 11
    senao
        T = 6n + 9
*/