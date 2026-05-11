// Ordenação de Vetor (Bubble Sort): Leia 10 números e ordene-os em ordem crescente usando o algoritmo Bubble Sort.

#include <iostream>

using namespace std;

int main()
{
    int v[10];

    cout << "Digite 10 números desordenados:" << endl;
    for (int i = 0; i < 10; i++) cin >> v[i];

    // Algoritmo Bubble Sort
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9 - i; j++)
        {
            if (v[j] > v[j + 1])
            {
                // Troca (Swap) manual
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    cout << "Vetor ordenado: ";
    for (int i = 0; i < 10; i++) cout << v[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo Bubble Sort: Implementação de ordenação por trocas sucessivas de elementos adjacentes.
2. Laços Aninhados Complexos: Uso de um laço externo para passes e um interno para comparações limitadas.
3. Lógica de Troca (Swap): Uso de variável auxiliar 'temp' para permutar valores entre posições de memória.
4. Otimização de Limites: Ajuste do laço interno (9 - i) para evitar comparações redundantes com elementos já ordenados.
*/

/*
[x] variáveis (int v[10], int temp, int i, int j)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] estrutura condicional (if)
[x] operadores (>, +, -, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
