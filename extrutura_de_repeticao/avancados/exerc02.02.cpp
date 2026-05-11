// Verificar se é primo: Leia um número e diga se ele é primo.

#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;

    if (n <= 1)
    {
        cout << "Nao e primo";
        return 0;
    }
    if (n == 2)
    {
        cout << "E primo";
        return 0;
    }
    if (n % 2 == 0)
    {
        cout << "Nao e primo";
        return 0;
    }

    int i = 3;
    bool primo = true;

    // Alternativa: while verificando apenas ímpares
    while (i * i <= n)
    {
        if (n % i == 0)
        {
            primo = false;
            break;
        }
        i += 2; // Pula os pares
    }

    cout << (primo ? "E primo" : "Nao e primo") << endl;
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Otimização de busca: Verificação de divisores focada apenas em números ímpares e tratamento especial para o número 2.
2. Estrutura de repetição 'while': Uso do laço enquanto a condição matemática `i * i <= n` for verdadeira, alternativa eficiente à raiz quadrada.
3. Múltiplos pontos de saída: Uso estratégico de 'return 0' para encerrar o programa precocemente após validações de casos simples.
4. Operador Ternário: Tomada de decisão compacta para exibição do resultado final.
*/

/*
[x] variáveis (int n, int i, bool primo)
[x] tipagem (int, bool)
[x] estrutura de repetição (while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, break, return)
[x] operadores (módulo %, *=, <=, +=, ==, =)
[x] operador ternário (?:)
*/
