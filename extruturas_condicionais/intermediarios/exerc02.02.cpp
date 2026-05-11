// Ano Bissexto: Leia um ano e verifique se ele é bissexto.

#include <iostream>
using namespace std;

int main()
{
    int ano;
    cout << "Digite o ano: ";
    cin >> ano;

    // Alternativa: Verificação em cascata para maior clareza pedagógica
    if (ano % 400 == 0)
    {
        cout << "Bissexto" << endl;
    }
    else if (ano % 100 == 0)
    {
        cout << "Não é bissexto" << endl;
    }
    else if (ano % 4 == 0)
    {
        cout << "Bissexto" << endl;
    }
    else
    {
        cout << "Não é bissexto" << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Refinamento de Condições: Decomposição de uma lógica complexa em verificações simples e sequenciais.
2. Prioridade de Regras: Entendimento de que exceções mais específicas (400) devem vir antes das gerais (4).
*/

/*
[x] variáveis (int ano)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores aritméticos (%)
[x] operadores de comparação (==)
[x] controle de fluxo (return)
*/
