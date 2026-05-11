// Ano Bissexto: Leia um ano e verifique se ele é bissexto (divisível por 4 e não por 100, ou divisível por 400).

#include <iostream>
using namespace std;

int main()
{
    int ano;
    cout << "Digite o ano: ";
    cin >> ano;

    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
    {
        cout << "O ano " << ano << " é bissexto." << endl;
    }
    else
    {
        cout << "O ano " << ano << " não é bissexto." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Composição de Condições Complexas: Uso de parênteses para definir a ordem de avaliação em expressões lógicas com && e ||.
2. Lógica de Calendário: Implementação de regras de exceção (divisibilidade por 100 e 400).
3. Operador de Diferença (!=): Verificação de quando um valor não é igual a outro.
*/

/*
[x] variáveis (int ano)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else)
[x] operadores lógicos (&&, ||)
[x] operadores de comparação (==, !=)
[x] operadores aritméticos (módulo %)
[x] controle de fluxo (return)
*/
