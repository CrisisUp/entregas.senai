// Menor Valor: Leia 5 números e encontre o menor valor entre eles.

#include <iostream>

using namespace std;

int main()
{
    int v[5];

    cout << "Digite 5 números:" << endl;
    for (int i = 0; i < 5; i++) cin >> v[i];

    int menor = v[0]; // Assume que o primeiro é o menor

    for (int i = 1; i < 5; i++)
    {
        if (v[i] < menor)
        {
            menor = v[i];
        }
    }

    cout << "O menor valor digitado foi: " << menor << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo de Extremo: Lógica básica para encontrar o mínimo em um conjunto finito.
2. Hipótese Inicial: Importância de começar a comparação com um valor pertencente ao conjunto.
3. Atualização Condicional: Substituição do valor de referência apenas quando um critério é satisfeito.
*/

/*
[x] variáveis (int v[5], int menor, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] operadores (<, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
