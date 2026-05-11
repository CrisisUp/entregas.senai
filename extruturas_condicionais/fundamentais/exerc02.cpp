// Maior de idade: Leia a idade de uma pessoa e mostre "Maior de idade" ou "Menor de idade".

#include <iostream>
using namespace std;

int main()
{
    int idade;
    cout << "Digite a idade: ";
    cin >> idade;

    if (idade >= 18)
    {
        cout << "Maior de idade." << endl;
    }
    else
    {
        cout << "Menor de idade." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Entrada de dados com 'cin': Permite que o usuário forneça a idade durante a execução do programa.
2. Declaração de variáveis: 'int idade;' prepara o espaço na memória para armazenar o valor lido.
3. Operador de comparação '>=': Usado para verificar se a idade é maior ou igual a 18.
4. Estrutura condicional 'if-else': Permite tomar decisões com base na condição avaliada (se a pessoa é maior ou menor de idade).
5. Saída de dados com 'cout': Exibe o resultado para o usuário, indicando se a pessoa é maior ou menor de idade.
*/

/*
[x] variáveis (int idade)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else)
[x] operadores de comparação (>=)
[x] controle de fluxo (return)
*/
