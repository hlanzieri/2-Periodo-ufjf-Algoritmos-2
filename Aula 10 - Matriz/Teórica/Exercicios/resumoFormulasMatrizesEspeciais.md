# Resumo de Fórmulas: Vetores e Matrizes Especiais (Representação Linear)

Este resumo reúne as fórmulas de **dimensionamento** (tamanho total do vetor linear `vet`) e **mapeamento de índices** (`detInd`) para os TADs estudados na Unidade 07 (considerando indexação padrão C/C++ a partir de $0$).

---

## 1. Vetores e Matrizes Gerais

| Estrutura | Dimensão | Tamanho do Vetor (`tam`) | Mapeamento de Índice (`k`) | Condição de Validade |
| :--- | :--- | :--- | :--- | :--- |
| **Vetor Simples** | $n$ | $n$ | $k = i$ | $0 \le i < n$ |
| **Vetor Flexível** | $[c, f]$ | $n = f - c + 1$ | $k = i - c$ | $c \le i \le f$ |
| **Matriz Linear** | $nl \times nc$ | $nl \cdot nc$ | $k = i \cdot nc + j$ | $0 \le i < nl$ e $0 \le j < nc$ |
| **Matriz Flexível** | $[c_1, f_1] \times [c_2, f_2]$ | $nl \cdot nc$, onde:<br>$nl = f_1 - c_1 + 1$<br>$nc = f_2 - c_2 + 1$ | $k = (j - c_2) + nc \cdot (i - c_1)$ | $c_1 \le i \le f_1$ e $c_2 \le j \le f_2$ |

---

## 2. Matrizes Especiais (Quadradas de Ordem $n \times n$)

Em todas as matrizes especiais abaixo, índices fora do intervalo $[0, n - 1]$ retornam **`-1`** (inválido), e posições estruturalmente nulas retornam **`-2`** (valor `0` implícito).

### A) Matriz Diagonal
* **Definição:** Apenas elementos na diagonal principal ($i = j$) podem ser não nulos.
* **Tamanho do vetor:** $n$
* **Mapeamento (`detInd`):**
  * Se $i = j \implies k = i$
  * Se $i \ne j \implies -2$ (valor `0`)

---

### B) Matriz Triangular Inferior
* **Definição:** Elementos acima da diagonal principal ($i < j$) são nulos; armazenam-se os elementos com $i \ge j$ (linha por linha, da esquerda para a direita).
* **Tamanho do vetor:**
  $$\text{tam} = \frac{n(n + 1)}{2}$$
* **Mapeamento (`detInd`):**
  * Se $i \ge j \implies k = \frac{i(i + 1)}{2} + j$
  * Se $i < j \implies -2$ (valor `0`)

---

### C) Matriz Triangular Superior
* **Definição:** Elementos abaixo da diagonal principal ($i > j$) são nulos; armazenam-se os elementos com $i \le j$ (coluna por coluna, de cima para baixo).
* **Tamanho do vetor:**
  $$\text{tam} = \frac{n(n + 1)}{2}$$
* **Mapeamento (`detInd`):**
  * Se $i \le j \implies k = \frac{j(j + 1)}{2} + i$
  * Se $i > j \implies -2$ (valor `0`)

*(Nota: Caso o armazenamento seja feito **linha por linha**, a fórmula equivalente é $k = i \cdot n - \frac{i(i - 1)}{2} + (j - i)$.)*

---

### D) Matriz Simétrica
* **Definição:** $a_{ij} = a_{ji}$ para todo $i, j$. Armazena-se apenas metade da matriz (por exemplo, a parte triangular inferior $i \ge j$).
* **Tamanho do vetor:**
  $$\text{tam} = \frac{n(n + 1)}{2}$$
* **Mapeamento (`detInd`):**
  * Se $i \ge j \implies k = \frac{i(i + 1)}{2} + j$
  * Se $i < j \implies k = \frac{j(j + 1)}{2} + i$ *(espelha $(i, j)$ em $(j, i)$)*

---

### E) Matriz Antissimétrica
* **Definição:** $a_{ij} = -a_{ji}$ para todo $i, j$. A diagonal principal ($i = j$) é **sempre zero**. Armazena-se apenas a parte estritamente inferior ($i > j$).
* **Tamanho do vetor:**
  $$\text{tam} = \frac{n(n - 1)}{2}$$
* **Mapeamento (`detInd`) e Sinal:**
  * Se $i = j \implies -2$ (valor `0`)
  * Se $i > j \implies k = \frac{i(i - 1)}{2} + j$ *(usa `vet[k]` diretamente)*
  * Se $i < j \implies k = \frac{j(j - 1)}{2} + i$ *(usa `-vet[k]` no `get` e grava `-val` no `set`)*

---

### F) Matriz Tridiagonal
* **Definição:** Elementos não nulos apenas na diagonal principal ($i = j$), diagonal superior ($i - j = -1$) e diagonal inferior ($i - j = 1$).
* **Tamanho do vetor:**
  $$\text{tam} = n + (n - 1) + (n - 1) = 3n - 2$$
* **Mapeamento (`detInd`):**
  * **Diagonal principal** ($i = j$): $k = i$ *(índices $0$ até $n - 1$)*
  * **Diagonal superior** ($i - j = -1$): $k = n + i$ *(índices $n$ até $2n - 2$)*
  * **Diagonal inferior** ($i - j = 1$): $k = (2n - 1) + j$ *(índices $2n - 1$ até $3n - 3$)*
  * **Demais posições** ($|i - j| > 1$): $-2$ (valor `0`)

---

## 3. Tabela Comparativa Rápida

| Tipo de Matriz ($n \times n$) | Tamanho de `vet` | Condição Armazenada | Fórmula do Índice `k` |
| :--- | :---: | :---: | :--- |
| **Diagonal** | $n$ | $i = j$ | $i$ |
| **Triangular Inferior** | $\frac{n(n+1)}{2}$ | $i \ge j$ | $\frac{i(i+1)}{2} + j$ |
| **Triangular Superior** | $\frac{n(n+1)}{2}$ | $i \le j$ | $\frac{j(j+1)}{2} + i$ |
| **Simétrica** | $\frac{n(n+1)}{2}$ | $i \ge j$ (ou espelho) | $\frac{\max(i,j)(\max(i,j)+1)}{2} + \min(i,j)$ |
| **Antissimétrica** | $\frac{n(n-1)}{2}$ | $i > j$ (ou $-a_{ji}$) | $\frac{\max(i,j)(\max(i,j)-1)}{2} + \min(i,j)$ |
| **Tridiagonal** | $3n - 2$ | $\|i - j\| \le 1$ | $i$ (princ.) / $n+i$ (sup.) / $2n-1+j$ (inf.) |