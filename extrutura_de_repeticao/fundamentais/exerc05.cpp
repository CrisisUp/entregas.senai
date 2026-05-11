// Soma de 1 a 100: Calcule e mostre a soma de todos os números inteiros de 1 a 100.

#include <iostream>
using namespace std;

int main()
{
    int soma = 0;

    for (int i = 1; i <= 100; i++)
    {
        soma += i;
    }

    cout << "A soma dos números de 1 a 100 é: " << soma << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Acumulação de valores: Uso de uma variável (soma) para somar progressivamente valores dentro de um laço.
2. Escopo de repetição: Execução de um número fixo de iterações (100) para processamento de sequências.
3. Inicialização de acumuladores: Importância de começar a variável de soma em zero para evitar cálculos errôneos.
4. Operador de atribuição composta (+=): Atalho para realizar somas acumulativas de forma legível.
*/

/*
[x] variáveis (int soma, int i)
[x] tipagem (int)
[x] estrutura de repetição (for)
[x] saída de dados (cout)
[x] operadores (+=, <=, ++, =)
[x] controle de fluxo (return)
*/
