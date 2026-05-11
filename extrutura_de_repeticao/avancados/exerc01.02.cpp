// Sequência de Fibonacci: Leia um N e mostre os primeiros N termos de Fibonacci (0, 1, 1, 2, 3, 5, 8, 13...).

#include <iostream>

using namespace std;

// Função recursiva para Fibonacci
long long fibonacci(int n)
{
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int termos;
    cout << "Quantos termos? ";
    cin >> termos;

    for (int i = 0; i < termos; i++)
    {
        cout << fibonacci(i) << (i == termos - 1 ? "" : ", ");
    }
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Recursividade: Implementação de funções que chamam a si mesmas para resolver problemas complexos através de subproblemas simples.
2. Caso Base: Definição da condição de parada indispensável para prevenir loops infinitos e estouro de pilha (stack overflow).
3. Operador Ternário: Uso de sintaxe compacta para formatar a saída de dados condicionalmente (vírgulas entre termos).
4. Complexidade de Algoritmos: Observação de como a recursão simples pode ter um custo computacional elevado para valores grandes de N.
*/

/*
[x] variáveis (int termos, int i)
[x] tipagem (int, long long)
[x] recursividade
[x] funções (fibonacci)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if)
[x] operador ternário (?:)
[x] operadores (arithmetic +, -, comparison ==, <=)
*/
