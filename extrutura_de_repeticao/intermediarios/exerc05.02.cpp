// Fatorial: Leia um número N e calcule seu fatorial (N! = 1 × 2 × 3 × ... × N).

#include <iostream>
using namespace std;

int main()
{
    int n;
    long long fat = 1;
    cin >> n;

    int temp = n;
    while (temp > 1)
    {
        fat *= temp;
        temp--;
    }
    cout << n << "! = " << fat << endl;
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Estrutura de repetição 'while': Implementação de lógica de contagem regressiva para cálculos acumulativos.
2. Tipo 'long long': Garantia de espaço suficiente para resultados de grandes magnitudes.
3. Variável auxiliar: Uso de uma cópia (temp) do valor original para processamento sem perder o dado de entrada.
4. Acumulação multiplicativa: Prática de operadores compostos (*=) em contextos matemáticos.
*/

/*
[x] variáveis (int n, long long fat, int temp)
[x] tipagem (int, long long)
[x] estrutura de repetição (while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (return)
[x] operadores (>, *=, --, =)
[x] lógica matemática (fatorial)
*/

