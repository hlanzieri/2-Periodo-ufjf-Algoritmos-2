# Resumo detalhado: Tipos Abstratos de Dados (TAD)

**Disciplina:** Algoritmos II, Universidade Federal de Juiz de Fora, Departamento de Ciência da Computação

---

## 1. Introdução

- Um **tipo de dados** é formado por um **domínio** (conjunto de objetos) e um conjunto de **operações** aplicáveis a esses objetos.
- Toda linguagem tem tipos **primitivos** (também chamados implícitos ou básicos) e mecanismos para combiná-los (vetor, registro etc.).

### Abstração e refinamentos sucessivos

**Abstrair** é desconsiderar detalhes. No método dos refinamentos sucessivos, o programa passa por vários níveis:

| Nível | Descrição |
|---|---|
| **N1** | Nível conceitual (programa abstrato): objetos do mundo real (aluno, disciplina, livro) e operações (matricular aluno, cadastrar livro) |
| **N2 … Ni-1** | Níveis intermediários: detalhamento gradual de objetos e operações |
| **Ni** | Nível de implementação: objetos como representações na linguagem e operações que as manipulam |

**Exemplo dos slides:** dados x, y, z, verificar se formam um triângulo e classificá-lo (equilátero, isósceles ou escaleno).

**Nível 1** (pseudocódigo):

```
inicio
  "declarar as variaveis";
  "leia os 3 numeros";
  se "existe triangulo" entao
    "verifique o tipo de triangulo";
  senao
    "escreva mensagem";
  fim-se;
fim
```

**Nível 2** (declarações e leitura já concretas):

```
inicio
  int X, Y, Z;
  leia(X, Y, Z);
  se "existe triangulo" entao
    "verifique o tipo de triângulo";
  senao
    imprima("Os lados", X, Y, "e", Z, "não formam triângulo");
  fim-se;
fim
```

**Nível 4** (implementação em C++):

```cpp
#include <iostream>
using namespace std;

void verifica_escaleno(int x, int y, int z)
{
    if ((x == y) || (x == z) || (y == z))
        cout << "Triangulo isosceles" << endl;
    else
        cout << "Triangulo escaleno" << endl;
}

int main()
{
    int x, y, z;
    cout << "Digite tres valores inteiros\n";
    cin >> x >> y >> z;

    if ((x < y+z) && (y < x+z) && (z < x+y))   // condição de existência
    {
        if ((x == y) && (x == z))
            cout << "Triangulo equilatero";
        else
            verifica_escaleno(x, y, z);
    }
    else
        cout << x << ", " << y << " e " << z << " nao formam triangulo";
}
```

---

## 2. Domínio de dados

Um domínio é um conjunto determinado de objetos **D**. Exemplos:

- Inteiros: D = {0, ±1, ±2, …} (infinito).
- Sequências de letras maiúsculas com menos de 31 caracteres: D = {'A', 'B', …, 'Z', 'AA', 'AB', …} (finito).

Às vezes é preciso usar mecanismos especiais para representar os objetos de um domínio no programa.

### Classificação

```
Domínios
├── Simples (indivisíveis, atômicos)
│   ├── Primitivo  → embutido na linguagem
│   └── Definido   → enumeração ou restrição
└── Estruturado (componentes acessíveis ao programador)
    ├── Homogêneo   → array, string, ponteiro
    └── Heterogêneo → struct, class
```

### 2.1 Simples primitivo

Em C++: `char`, `int`, `float`, `double`, `bool`. Não precisam ser definidos pelo programador. Têm duas propriedades importantes:

- **Invisibilidade:** a representação interna (cadeia de bits) é invisível e inacessível ao programador.
- **Proteção:** as operações garantem que não serão gerados objetos inválidos.

Mesmo assim, a abstração dos primitivos ainda está muito próxima da máquina e longe do problema.

### 2.2 Simples definido

**Enumeração:**

```cpp
enum DiaUtil {SEG, TER, QUA, QUI, SEX};

DiaUtil niver;
// atribui algum valor a niver
if (niver == SEG) {
    // processamento
}
else if (niver == SEX) {
    // outro processamento
}
else { /* ... */ }
```

**Restrição:** em C++ não há forma genérica de criar subdomínios. Usam-se modificadores (`short`, `signed`, `unsigned`) e `typedef`:

```cpp
unsigned int x;

typedef unsigned int Uint;
Uint x, y, z;
```

Intervalos mostrados no slide 16:

| Tipo | Bytes | Intervalo |
|---|---|---|
| `int` | 4 | –2.147.483.648 a 2.147.483.647 |
| `unsigned int` | 4 | 0 a 4.294.967.295 |
| `bool` | 1 | false ou true |
| `char` / `signed char` | 1 | –128 a 127 |
| `unsigned char` | 1 | 0 a 255 |
| `short` | 2 | –32.768 a 32.767 |
| `unsigned short` | 2 | 0 a 65.535 |
| `long` | 4 | –2.147.483.648 a 2.147.483.647 |
| `unsigned long` | 4 | 0 a 4.294.967.295 |
| `float` | 4 | 3,4E ±38 (7 dígitos) |
| `double` | 8 | 1,7E ±308 (15 dígitos) |

### 2.3 Estruturado

Um objeto estruturado é formado por componentes de domínios menos complexos (simples ou estruturados). O **mecanismo de construção** é especificado por:

- **Definição:** identifica o mecanismo e os domínios componentes (`typedef nomeAntigo nomeTipo;`).
- **Funções de transferência:**
  - *Construtora:* cria o objeto estruturado a partir dos componentes.
  - *Seletora:* decompõe o objeto em seus componentes.

**Vetor (homogêneo):**

```cpp
typedef float ValorMes[12];   // 12 reais, índices 0 a 11

typedef int X[6];             // definição
X var;                        // declaração
var[1] = 100;                 // acesso (var[0] ... var[5])
```

**Registro (heterogêneo):**

```cpp
typedef struct { int num;
                 int salario; } Funcionario;

typedef struct { int num;
                 char turno;
                 bool licenca; } Situacao;

typedef struct { int disciplina;
                 char turma; } Inscricao;

Inscricao matricula;
// se matricula = (49, 'C'):
// matricula.disciplina == 49 e matricula.turma == 'C'
```

**Ponteiro:** permite alocação dinâmica de memória (em tempo de execução). A variável ponteiro tem duas partes: **parte de posição** (o endereço) e **parte de valor** (o conteúdo apontado).

```cpp
typedef int* R;

int val;
R x;

cin >> val;
x = new int;     // aloca
*x = val;        // escreve na parte de valor
cout << *x;
delete x;        // libera
x = NULL;
```

### 2.4 Aplicação: vetor de 50 inteiros

O programa deve calcular e imprimir: soma dos elementos, soma dos pares, soma dos elementos de índice par, maior elemento, índice do menor e o vetor ordenado com os índices originais.

```cpp
typedef int VetN[50];

int main()
{
    VetN V;
    int maior, menor;

    for (int i = 0; i < 50; i++)      // leitura
        cin >> V[i];

    calcSomas(V);                      // soma, spar, sipar
    calcMaiorMenorImp(V);              // maior e índice do menor
    ordenaImprime(V);                  // ordena e imprime com índices originais
}

void calcSomas(VetN V)
{
    int i, soma = 0, spar = 0, sipar = 0;
    for (i = 0; i < 50; i++)
    {
        soma += V[i];
        if (V[i] % 2 == 0) spar  += V[i];   // elementos pares
        if (i % 2 == 0)    sipar += V[i];   // índices pares
    }
    cout << "Soma = " << soma << endl;
    cout << "Soma pares = " << spar << endl;
    cout << "Soma indices pares = " << sipar << endl;
}

void calcMaiorMenorImp(VetN V)
{
    int maior = V[0], menor = V[0], i;
    for (i = 1; i < 50; i++) {
        if (V[i] > maior) maior = V[i];
        else if (V[i] < menor) menor = V[i];
    }
    cout << "Maior = " << maior << endl;
    impMenor(V, menor);
}

void impMenor(VetN V, int menor)
{
    int i;
    cout << "Indice(s) do menor:" << endl;
    for (i = 0; i < 50; i++)
        if (V[i] == menor)
            cout << i;
}
```

Ordenação (seleção) mantendo os índices originais, conforme o slide:

```cpp
void ordenaImprime(VetN V)
{
    VetN ind;
    for (int i = 0; i < 50; i++)
        ind[i] = i;

    ordena(V, ind);

    for (int i = 0; i < 50; i++) {
        cout << "Elemento " << V[i] << endl;
        cout << "Indice original " << ind[i] << endl;
    }
}

void ordena(VetN V, VetN Ind)
{
    int i, j, indMenor, Menor;
    for (i = 0; i < 49; i++) {
        indMenor = i;
        Menor = V[i];
        for (j = i + 1; j < 50; j++) {
            if (V[j] < Menor) {
                indMenor = j;
                Menor = V[j];
            }
        }
        V[indMenor] = V[i];
        V[i] = Menor;
        Ind[indMenor] = Ind[i];
        Ind[i] = indMenor;      // ⚠ ver "Observações" no final
    }
}
```

### 2.5 Vantagens do `typedef`

```cpp
typedef float Vet[11];
Vet A, B, C;              // equivale a: float A[11], B[11], C[11];
```

- **Legibilidade:** nomes de domínio apropriados deixam o programa mais claro.
- **Modificabilidade:** mudar o tamanho exige alterar só a definição, não cada declaração de variável.
- **Fatoração:** uma estrutura complicada é escrita uma vez e reutilizada, o que reduz cópias e erros de distração.

---

## 3. Invisibilidade, encapsulamento e proteção

Ao desenvolver um programa, deve-se organizar as definições de dados de forma que:

- o texto do programa reflita as abstrações do projeto (Aluno, Curso, Turma…);
- haja distinção clara entre os níveis de abstração: **abstrações do projeto** (entidades e operações como "matricular Aluno em Curso") e **abstrações da implementação** (objetos concretos da linguagem).

**Princípio da invisibilidade:** as estruturas que representam os objetos abstratos ficam invisíveis. A informação é fornecida por funções de acesso, que protegem os dados internos.

Conceitos associados:

- **Proteção:** os objetos só são manipulados por um elenco pré-estabelecido de operações, o que mantém a representação invisível e evita manipulações indisciplinadas.
- **Encapsulamento:** a representação dos objetos e a implementação das operações ficam reunidas numa única unidade sintática.

### Definição de TAD

Tipos de dados (domínio + operações) definidos pelo usuário que satisfazem **invisibilidade, proteção e encapsulamento**.

- O encapsulamento faz o programa refletir as abstrações do projeto (a estrutura fica autoexplicativa).
- A proteção reforça a distinção entre níveis de abstração e favorece a modificabilidade.

### Fatoração em PA e MI

- **Programa Abstrato (PA):** operações abstratas sobre objetos abstratos. O programador abstrato só precisa saber *o que* cada operação faz.
- **Módulo de Implementação (MI):** representação dos objetos e codificação das operações. O implementador se preocupa com *como* fazer.

A independência entre PA e MI traz três vantagens:

- **Legibilidade:** cada parte pode ser lida isoladamente.
- **Modificabilidade:** mudanças na representação ficam no MI sem afetar o PA, e o mesmo MI pode servir a vários PAs.
- **Portabilidade:** ao mudar de instalação (SO e hardware), só as partes do MI dependentes dela mudam.

### Por que só definição e construção não bastam

Usando apenas definição (`typedef`) e construção (array, struct):

- **Não há invisibilidade:** o objeto estruturado é manipulado indiretamente, pelos componentes.
- **Não há proteção:** não existem operações que manipulem diretamente o domínio construído.
- Eles criam apenas **domínios**, não tipos de dados, e misturam o nível do problema com o da linguagem.

Em C++, o recurso que dá suporte a encapsulamento e proteção são as **classes**. O desenvolvimento segue três passos:

1. Projetar o TAD com operações do nível do problema (ex.: "matricular estudante em disciplina").
2. Desenvolver o PA usando os TADs.
3. Tornar o PA executável com o MI, representando os objetos abstratos com objetos concretos da linguagem e descrevendo cada operação por uma função ou procedimento.

A imagem do slide 37 mostra o TAD como uma **caixa preta**: o programa do usuário só vê a interface (ex.: `upper()`, `lower()`, `find()` do TAD `string`), e a implementação fica escondida.

---

## 4. Classes em C++

Uma classe é uma forma especial de definição de domínios, com a possibilidade de incluir **funções (métodos)** como componentes.

```cpp
class nomeDaClasse
{
    // ... corpo da classe ...
};      // note o ponto e vírgula final
```

Os **membros** são:

- **Variáveis (atributos):** formam o domínio.
- **Funções (métodos):** são as operações.

Permissões de acesso:

- `private`: só acessível pelos membros da própria classe.
- `public`: acessível em qualquer lugar (na classe ou, por exemplo, no `main`).

### Exemplo: TAD Polígono Regular

`Poligono.h`:

```cpp
class Poligono
{
private:
    int numLados;      // numero de lados do poligono
    float tamLado;     // tamanho de cada lado
public:
    float area();          // calcula area
    float perimetro();     // calcula perimetro
    float angInterno();    // calcula angulo interno
};
```

### Separação em `.h` e `.cpp`

- **`.h`:** definição da classe (atributos e protótipos dos métodos).
- **`.cpp`:** implementação dos métodos, usando o operador de escopo `::`.

O curso adota o padrão de implementar as operações **fora da classe**, no MI.

Sintaxe geral:

```cpp
NomeDaClasse::nomeDaFuncao(...)
{
    // implementacao
}
```

`Poligono.cpp`:

```cpp
float Poligono::area()
{
    return numLados * pow(tamLado, 2) / (4 * tan(3.1416 / numLados));
}

float Poligono::perimetro()
{
    return numLados * tamLado;
}

float Poligono::angInterno()
{
    return 180 * (numLados - 2) / numLados;
}
```

O usuário só enxerga a parte `public`. Ele não altera `numLados` e `tamLado` diretamente e não sabe como `area()` e as outras operações são implementadas, apenas o que calculam.

### Construtor e destrutor

| | Construtor | Destrutor |
|---|---|---|
| Quando é chamado | Quando um objeto é criado | Automaticamente, quando o objeto está prestes a ser apagado da memória |
| Nome | Igual ao da classe | Igual ao da classe precedido de `~` |
| Retorno | Nenhum | Nenhum |
| Parâmetros | Pode ter | **Não pode ter** |
| Função | Inicializar atributos e fazer outro processamento necessário | Liberar recursos |

```cpp
class Poligono
{
private:
    int numLados;
    float tamLado;
public:
    Poligono(int n, float l);   // construtor
    ~Poligono();                // destrutor
    // ...
    void setNumLados(int n);
    void setTamLado(int l);
};

Poligono::Poligono(int n, float l)
{
    setNumLados(n);
    setTamLado(l);
}

Poligono::~Poligono() { }

void Poligono::setNumLados(int n)
{
    if (n >= 3) numLados = n;     // validação: mínimo de 3 lados
}

void Poligono::setTamLado(int l)
{
    if (l > 0) tamLado = l;       // validação: lado positivo
}
```

Os setters mostram a **proteção** na prática: a classe valida os valores antes de alterar o atributo.

Quando construtor ou destrutor não são especificados, o C++ cria **implicitamente** versões padrão com corpo vazio:

```cpp
Relogio::Relogio() { /* nao faz nada */ }
Relogio::~Relogio() { /* nao faz nada */ }
```

### Múltiplos construtores (sobrecarga)

Pode haver vários construtores com listas de parâmetros diferentes, mas **não** dois com o mesmo protótipo.

```cpp
class Relogio
{
public:
    Relogio();                      // inicializa tudo com zero
    Relogio(int h, int m, int s);   // acerta hora
    Relogio(int h);                 // inicializa na "hora em ponto"
    //...
};
```

### Funções de acesso e modificação

Como atributos `private` não são acessíveis de fora, criam-se funções para lê-los e alterá-los. É comum usar `get`/`set` (`getHora()`, `setHora(int h)`), mas é questão de estilo (poderia ser `obtemHora()`/`fixaHora()`). O curso adota **get/set**.

---

## 5. Exemplos de TADs

### 5.1 TAD Aluno

`Aluno.h`:

```cpp
class Aluno
{
public:
    Aluno(string n, string m);   // construtor
    ~Aluno();                    // destrutor
    void info();                 // operacoes
    float getNota();
    string getNome();
    void setNota(float valor);
    bool verificaAprovado();
private:
    string nome;                 // dados
    string matricula;
    float nota;
};
```

`Aluno.cpp`:

```cpp
Aluno::Aluno(string n, string m) {
    nome = n;
    matricula = m;
}

Aluno::~Aluno() {
    cout << "Destruindo aluno: " << nome << endl;
}

float Aluno::getNota() { return nota; }

void Aluno::setNota(float valor) {
    cout << "Alterando nota do aluno" << endl;
    nota = valor;
}

bool Aluno::verificaAprovado() {
    if (nota >= 60.0)
        return true;
    else
        return false;
}

string Aluno::getNome() { return nome; }

void Aluno::info()
{
    cout << "Nome: " << nome << endl;
    cout << "Matricula: " << matricula << endl;
    cout << "Nota: " << nota << endl;
    if (verificaAprovado())
        cout << "Situacao: aprovado" << endl;
    else
        cout << "Situacao: reprovado" << endl;
}
```

`main.cpp` (o PA, que só usa a interface pública):

```cpp
#include <iostream>
#include "Aluno.h"

int main()
{
    Aluno a("Fulano", "20154565AB");
    cout << "Digite a nota de " << a.getNome() << endl;
    float n;
    cin >> n;
    a.setNota(n);
    a.info();
    return 0;
}
```

O diagrama do slide 53 mostra `Aluno.cpp` + `Aluno.h` (o TAD) sendo usados por `main.cpp`.

### 5.2 TAD Relógio

Operações: consultar horas, minutos e segundos; acertar o relógio; adiantar um segundo.

```cpp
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
```

Implementação conforme o slide (contém um erro, ver observações):

```cpp
void Relogio::acertar(int h, int m, int s)
{
    horas = 0;
    if (horas > 0 && horas <= 12)
        horas = h;
    minutos = 0;
    if (minutos > 0 && minutos <= 59)
        minutos = m;
    segundos = 0;
    if (segundos > 0 && segundos <= 59)
        segundos = s;
}

int Relogio::getHora()    { return horas; }
int Relogio::getMinuto()  { return minutos; }
int Relogio::getSegundo() { return segundos; }

void Relogio::tique() {
    segundos++;
    if (segundos >= 60) {
        minutos++;
        segundos -= 60;
    }
    if (minutos >= 60) {
        horas++;
        minutos -= 60;
    }
    if (horas > 12) {
        horas -= 12;
    }
}
```

Aplicação (10:59:58 + 4 tiques = 11:00:02):

```cpp
#include "Relogio.h"

int main()
{
    Relogio r;
    r.acertar(10, 59, 58);
    r.tique(); r.tique(); r.tique(); r.tique();
    cout << "Hora certa: ";
    cout << r.getHora() << ":" << r.getMinuto() << ":" << r.getSegundo() << "\n";
    return 0;
}
```

**Exercício do slide:** incluir construtor que acerte a hora na criação. Duas implementações:

```cpp
class Relogio {
public:
    Relogio(int h, int m, int s);
    // ...
};

Relogio::Relogio(int h, int m, int s) {
    horas = h;
    minutos = m;
    segundos = s;
}

// ou, reaproveitando a validação de acertar():
Relogio::Relogio(int h, int m, int s)
{
    acertar(h, m, s);
}
```

### 5.3 TAD Venda (memória dinâmica)

Dados: número de itens vendidos `N` e o valor de cada item (vetor). Operações: construtor (aloca o vetor dinamicamente e lê os valores), destrutor (desaloca), total vendido e item mais caro.

```cpp
class Venda
{
public:
    Venda(int n);
    ~Venda();
    double calculaTotal();
    double itemMaisCaro();
private:
    int numItensVendidos;
    double * valorItens;
};

Venda::Venda(int n)
{
    numItensVendidos = n;
    valorItens = new double[numItensVendidos];   // aloca o vetor

    for (int i = 0; i < numItensVendidos; i++)
    {
        cout << "Digite o valor do item=";
        double x;
        cin >> x;
        valorItens[i] = x;
    }
}

Venda::~Venda()
{
    delete [] valorItens;    // libera o que o construtor alocou
}
```

Como o construtor usa `new`, o destrutor precisa usar `delete[]`. Os métodos `calculaTotal()` e `itemMaisCaro()` ficaram como exercício. Uma solução possível:

```cpp
double Venda::calculaTotal()
{
    double total = 0;
    for (int i = 0; i < numItensVendidos; i++)
        total += valorItens[i];
    return total;
}

double Venda::itemMaisCaro()
{
    double maior = valorItens[0];
    for (int i = 1; i < numItensVendidos; i++)
        if (valorItens[i] > maior)
            maior = valorItens[i];
    return maior;
}
```

### 5.4 TAD Ponto

```cpp
class Ponto
{
public:
    Ponto();
    Ponto(float a, float b);
    ~Ponto();
    float getX();
    float getY();
    void setX(float xx);
    void setY(float yy);
    float distancia(Ponto op);
private:
    float x, y;
};

Ponto::Ponto(float a, float b)
{
    x = a;
    y = b;
}

float Ponto::distancia(Ponto outroPt)
{
    float dx = x - outroPt.x;
    float dy = y - outroPt.y;
    float d = sqrt(dx*dx + dy*dy);
    return d;
}
```

Dentro de um método da classe, é possível acessar os atributos privados de **outro objeto da mesma classe** (`outroPt.x`).

### 5.5 TADs usando outros TADs (composição)

Um TAD pode ser atributo de outro:

```cpp
class MinhaClasseA { public: /* ... */ private: /* ... */ };

class MinhaClasseB
{
public:
    // ...
private:
    MinhaClasseA atributoX;
};
```

### 5.6 TAD Retângulo (usa `Ponto`)

Um retângulo definido pelo ponto inferior esquerdo e pelo superior direito. Operações: área e verificar se um ponto está dentro.

```cpp
#include "Ponto.h"

class Retangulo
{
public:
    Retangulo();
    Retangulo(float a, float b, float c, float d);
    Retangulo(Ponto pa, Ponto pb);
    ~Retangulo();
    float calculaArea();
    bool dentro(Ponto p);
private:
    Ponto p1;    // inferior esquerdo
    Ponto p2;    // superior direito
};
```

Construtores, **versão 1** (usando `setX`/`setY`):

```cpp
Retangulo::Retangulo()
{
    p1.setX(0); p1.setY(0);
    p2.setX(0); p2.setY(0);
}

Retangulo::Retangulo(float a, float b, float c, float d)
{
    p1.setX(a); p1.setY(b);
    p2.setX(c); p2.setY(d);
}

Retangulo::Retangulo(Ponto pa, Ponto pb)
{
    p1.setX(pa.getX()); p1.setY(pa.getY());
    p2.setX(pb.getX()); p2.setY(pb.getY());
}
```

**Versão 2** (usando o construtor de `Ponto`):

```cpp
Retangulo::Retangulo()
{
    p1 = Ponto(0.0, 0.0);
    p2 = Ponto(0.0, 0.0);
}

Retangulo::Retangulo(float a, float b, float c, float d)
{
    p1 = Ponto(a, b);
    p2 = Ponto(c, d);        // no slide aparece "Ponot" (erro de digitação)
}

Retangulo::Retangulo(Ponto pa, Ponto pb)
{
    p1 = Ponto(pa.getX(), pa.getY());
    p2 = Ponto(pb.getX(), pb.getY());
}
```

Métodos:

```cpp
float Retangulo::calculaArea()
{
    float largura = p2.getX() - p1.getX();
    float altura  = p2.getY() - p1.getY();
    return (altura * largura);
}

bool Retangulo::dentro(Ponto p)
{
    bool condA = (p1.getX() <= p.getX() && p.getX() <= p2.getX());
    bool condB = (p1.getY() <= p.getY() && p.getY() <= p2.getY());

    if (condA && condB)
        return true;
    else
        return false;
}
```

Aplicação:

```cpp
#include "Ponto.h"
#include "Retangulo.h"

int main() {
    float xx, yy;
    cin >> xx >> yy;
    Ponto p(xx, yy);
    Retangulo r(5, 5, 20, 20);

    cout << "Area de r=" << r.calculaArea();
    cout << "Ponto p=" << p.getX() << " " << p.getY() << endl;
    cout << "Ponto dentro do retangulo=";
    if (r.dentro(p)) cout << "Sim" << endl;
    else cout << "Nao" << endl;
    return 0;
}
```

---

## 6. Criando e acessando objetos

Objetos podem ser criados como qualquer variável, de forma **estática** ou **dinâmica**:

```cpp
// Estática: operador .
Circulo c(0, 0, 5);
float a1 = c.calcArea();
c.setRaio(6);
float a2 = c.calcArea();

// Dinâmica: operador ->
Circulo * c = new Circulo(0, 0, 5);
float a1 = c->calcArea();
c->setRaio(6);
float a2 = c->calcArea();
```

Regra de acesso aos membros:

- **Variável (objeto):** operador `.` (`obj.funcao();`)
- **Ponteiro para objeto:** operador `->` (`obj->funcao();`)

---

## 7. Classes e funções: passagem de parâmetros

Em C++, todo argumento é passado **por valor** por padrão:

- Os parâmetros são inicializados com **cópias** dos argumentos.
- O valor retornado também é uma **cópia**.
- Para objetos grandes, isso é muito caro.

```cpp
class Aluno {
public:
    Aluno();
    ~Aluno();
    void imprime();
private:
    string nomeUni, enderecoUni;
};

void funcaoTeste(Aluno e) {     // passagem por valor
    e.imprime();
}
```

Cada chamada faz uma cópia: chama o construtor e o destrutor de `Aluno`, e copia também os atributos `string`.

**Solução dos slides:** passar por **referência** (no exemplo, um ponteiro), para não haver cópia nem chamadas a construtor e destrutor:

```cpp
void funcaoTeste(Aluno * e)
{
    e->imprime();
}
```

---

## 8. Exercícios propostos

1. **Números racionais:** TAD com adição, subtração, multiplicação e divisão. Lembrando que Q = { a/b | a ∈ Z, b ∈ Z* }, o denominador não pode ser zero.
2. **Círculo:** centro (tipo `Ponto`) e raio (real). Operações: construtor que recebe centro e raio, imprimir coordenadas do centro, imprimir o raio, calcular área e perímetro.
3. **Vetores de reais** indexados de 1 a N, com adição de vetores, multiplicação por escalar e produto escalar.

---

## Observações: erros nos slides

1. **`Relogio::acertar` (slide 57):** o código zera `horas` e logo em seguida testa `horas > 0`, então a atribuição nunca acontece. O correto é testar os parâmetros:

   ```cpp
   void Relogio::acertar(int h, int m, int s)
   {
       horas = 0; minutos = 0; segundos = 0;           // valores padrão
       if (h >= 0 && h <= 12)  horas = h;
       if (m >= 0 && m <= 59)  minutos = m;
       if (s >= 0 && s <= 59)  segundos = s;
   }
   ```

2. **`ordena` (slide 25):** a atualização de `Ind` está incorreta. `Ind[i] = indMenor` grava a posição atual, não o índice original. O correto é **trocar** os dois elementos:

   ```cpp
   int tmp = Ind[indMenor];
   Ind[indMenor] = Ind[i];
   Ind[i] = tmp;
   ```

   Além disso, o laço usa `J++` com J maiúsculo (deveria ser `j++`).

3. **Slide 77:** `Ponot(c,d)` deve ser `Ponto(c,d)`.
4. **Slide 81:** `Estudante obj();` declara uma função (*most vexing parse*), não um objeto. Para chamar o construtor padrão, use `Estudante obj;`.
5. **Slide 84:** passar `Aluno * e` é passagem de **ponteiro** (por valor do endereço). A referência de C++ seria `Aluno & e`, com acesso por `.`.
6. **Slide 47:** `setTamLado(int l)` recebe `int` mas o atributo é `float`. O ideal é `float`.