// Sequência de Fibonacci: Leia um N e mostre os primeiros N termos de Fibonacci (0, 1, 1, 2, 3, 5, 8, 13...).

#include <iostream>

using namespace std;

int main()
{
    int n;
    long long t1 = 0, t2 = 1, proximoTermo = 0;

    cout << "Quantos termos da sequência de Fibonacci você deseja ver? ";
    cin >> n;

    cout << "Sequência de Fibonacci: ";

    for (int i = 1; i <= n; i++)
    {
        // Mostra o termo atual
        if (i == 1)
        {
            cout << t1;
            continue;
        }
        if (i == 2)
        {
            cout << ", " << t2;
            continue;
        }

        // Calcula o próximo termo somando os dois anteriores
        proximoTermo = t1 + t2;

        // Atualiza as variáveis para a próxima rodada (Deslocamento)
        t1 = t2;
        t2 = proximoTermo;

        cout << ", " << proximoTermo;
    }

    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo de Fibonacci: Implementação de uma das sequências matemáticas mais famosas da computação.
2. Lógica de Deslocamento (Swap): Técnica de atualizar variáveis de estado (t1 = t2; t2 = proximo) para preparar a próxima iteração.
3. Uso de 'continue': Comando para saltar o restante do bloco do laço e ir para a próxima iteração, útil para tratar casos especiais (1º e 2º termos).
4. Tipos de longa duração ('long long'): Uso de variáveis de 64 bits para suportar o crescimento rápido dos termos da sequência.
5. Formatação condicional de saída: Controle da vírgula e espaço para garantir uma exibição limpa no console.
*/

/*
[x] variáveis (int n, int i, long long t1, long long t2, long long proximoTermo)
[x] tipagem (int, long long)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, continue, return)
[x] operadores (+, =, <=, ++, ==)
[x] lógica de deslocamento
*/