// Contar pares e ímpares: Leia 10 números e mostre quantos foram pares e quantos foram ímpares.

#include <iostream>
using namespace std;

int main()
{
    int n, pares = 0, impares = 0;
    for (int i = 0; i < 10; i++)
    {
        cin >> n;
        // Operador ternário: (condição) ? se_verdade : se_falso
        (n % 2 == 0) ? pares++ : impares++;
    }
    cout << "Pares: " << pares << "\nImpares: " << impares << endl;
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operador Ternário: Sintaxe compacta (condição) ? verdadeiro : falso para atribuições ou ações condicionais.
2. Estrutura de repetição 'for': Implementação clássica de contagem com limite fixo.
3. Operador de módulo (%): Verificação de paridade de forma direta.
4. Contadores incrementais: Uso eficiente de var++ para rastrear múltiplas estatísticas simultaneamente.
*/

/*
[x] variáveis (int n, int pares, int impares, int i)
[x] tipagem (int)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operador ternário
[x] operadores (módulo %, ++, ==)
*/
