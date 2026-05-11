// Contagem regressiva: Imprima os números de 10 até 1, em ordem decrescente.

#include <iostream>
using namespace std;

int main()
{
    int i = 10;

    // Alternativa: Usando o laço while para contagem regressiva
    while (i >= 1)
    {
        cout << i << endl;
        i--;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Decremento manual: Uso do operador '--' dentro de um laço 'while'.
2. Condição de parada: Definição do limite inferior (i >= 1) para encerrar a repetição decrescente.
3. Fluxo de execução: Controle da ordem de processamento de dados (do maior para o menor).
*/

/*
[x] variáveis (int i)
[x] tipagem (int)
[x] estrutura de repetição (while)
[x] saída de dados (cout)
[x] operadores (--, >=, =)
[x] controle de fluxo (return)
*/
