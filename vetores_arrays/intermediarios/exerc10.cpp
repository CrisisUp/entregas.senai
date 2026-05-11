// Contagem de Pares: Leia 10 números em um vetor e conte quantos deles são pares.

#include <iostream>

using namespace std;

int main()
{
    int v[10];
    int pares = 0;

    cout << "Digite 10 números inteiros:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> v[i];
        if (v[i] % 2 == 0)
        {
            pares++;
        }
    }

    cout << "Total de números pares: " << pares << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Filtragem de Dados: Aplicação de condições matemáticas em tempo de leitura/processamento de arrays.
2. Contadores Condicionais: Incremento de variáveis baseado em critérios lógicos dentro de um laço de array.
3. Operador de Módulo em Arrays: Uso do resto da divisão (%) para analisar propriedades dos elementos.
*/

/*
[x] variáveis (int v[10], int pares, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] operadores (%, ++, ==)
[x] controle de fluxo (return)
*/
