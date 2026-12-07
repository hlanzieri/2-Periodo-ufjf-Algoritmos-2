#include <bits/stdc++.h>

using namespace std;

void troca()


int particionamento(int vet[], int esq, int dir){
// posicao inicial do pivo
int meio = (esq+dir)/2;
// coloca pivo no canto esquerdo
troca(&vet[meio], &vet[esq]);
int i = esq;
for(int j = esq+1; j <= dir; j++)
{
if(vet[j] < vet[esq]] // compara com pivo
{
i++;
troca(&vet[i], &vet[j]); // troca com i
}
}
// coloca pivo na posicao final
troca(&vet[esq], &vet[i]);
return i;
}


void auxQuickSort(int vet[], int esq, int dir){
if(esq < dir)
{
int p = particionamento(vet, esq, dir);
auxQuickSort(vet, esq, p-1);
auxQuickSort(vet, p+1, dir);
}
}
void quickSort(int vet[], int n)
{
auxQuickSort(vet, 0, n-1)
}

void mediana3(int vet[], int esq, int dir){
    if(v[esq] > v[meio]) troca(v[esq], v[meio]);
    if(v[esq] > v[dir]) troca(v[esq], v[dir]);
}