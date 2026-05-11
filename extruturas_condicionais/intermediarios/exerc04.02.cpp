// Calculadora Básica: Leia dois números e um operador.

#include <iostream>
using namespace std;

int main()
{
    double n1, n2;
    char op;
    cin >> n1 >> op >> n2;

    // Alternativa: Usando if-else em vez de switch
    if (op == '+') cout << n1 + n2 << endl;
    else if (op == '-') cout << n1 - n2 << endl;
    else if (op == '*') cout << n1 * n2 << endl;
    else if (op == '/')
    {
        if (n2 == 0) return 1;
        cout << n1 / n2 << endl;
    }
    else cout << "Invalido" << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Comparação de Alternativas: Entendimento de quando usar 'switch' vs 'if-else' sequencial.
2. Concição de Código: Implementação direta de operações em uma única linha de instrução.
*/

/*
[x] variáveis (double n1, n2, char op)
[x] tipagem (double, char)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores (==, +, -, *, /)
[x] controle de fluxo (return)
*/
