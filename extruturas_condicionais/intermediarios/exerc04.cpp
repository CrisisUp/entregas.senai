// Calculadora Básica: Leia dois números e um operador (+, -, *, /) e realize a operação.

#include <iostream>
using namespace std;

int main()
{
    double n1, n2;
    char operacao;

    cout << "Digite o primeiro número: ";
    cin >> n1;
    cout << "Digite o operador (+, -, *, /): ";
    cin >> operacao;
    cout << "Digite o segundo número: ";
    cin >> n2;

    switch (operacao)
    {
    case '+':
        cout << "Resultado: " << n1 + n2 << endl;
        break;
    case '-':
        cout << "Resultado: " << n1 - n2 << endl;
        break;
    case '*':
        cout << "Resultado: " << n1 * n2 << endl;
        break;
    case '/':
        if (n2 != 0)
        {
            cout << "Resultado: " << n1 / n2 << endl;
        }
        else
        {
            cout << "Erro: Divisão por zero!" << endl;
        }
        break;
    default:
        cout << "Operador inválido." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Estrutura 'switch-case' com char: Seleção de ações baseada em caracteres de comando.
2. Tratamento de Divisão por Zero: Uso de condicional dentro de um 'case' para evitar erros de tempo de execução.
3. Fluxo de Seleção: Implementação de um menu de operações simples e funcional.
*/

/*
[x] variáveis (double n1, n2, char operacao)
[x] tipagem (double, char)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (switch-case)
[x] operadores aritméticos (+, -, *, /)
[x] operadores de comparação (!=)
[x] controle de fluxo (break, return)
*/
