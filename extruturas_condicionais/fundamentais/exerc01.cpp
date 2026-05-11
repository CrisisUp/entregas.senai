// Par ou ímpar: Leia um número inteiro e diga se ele é par ou ímpar.

#include <iostream>
using namespace std;

int main()
{
    int numero;
    cout << "Digite um número inteiro: ";
    cin >> numero;

    if (numero % 2 == 0)
    {
        cout << "O número é par." << endl;
    }
    else
    {
        cout << "O número é ímpar." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Entrada de dados com 'cin': Permite que o usuário forneça um número inteiro durante a execução do programa.
2. Declaração de variáveis: 'int numero;' prepara o espaço na memória para armazenar o valor lido.
3. Operador de módulo '%': Usado para verificar se o número é divisível por 2, determinando se é par ou ímpar.
4. Estrutura condicional 'if-else': Permite tomar decisões com base na condição avaliada (se o número é par ou ímpar).
5. Saída de dados com 'cout': Exibe o resultado para o usuário, indicando se o número é par ou ímpar.
*/

/*
[x] variáveis (int numero)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else)
[x] operadores (módulo %, ==, =)
[x] controle de fluxo (return)
*/
