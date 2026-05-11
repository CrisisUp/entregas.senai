// Multiplicar por 10: Leia 5 números em um vetor e depois multiplique cada elemento por 10.

#include <iostream>

using namespace std;

int main()
{
    int v[5];

    cout << "Digite 5 números:" << endl;
    for (int i = 0; i < 5; i++) cin >> v[i];

    // Multiplicação in-place
    for (int i = 0; i < 5; i++)
    {
        v[i] *= 10;
    }

    cout << "Vetor multiplicado:" << endl;
    for (int i = 0; i < 5; i++) cout << v[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Modificação de Elementos: Alteração do conteúdo de uma posição do vetor após sua leitura.
2. Operadores de Atribuição (*=): Uso de operadores compactos para atualizar valores.
3. Transformação de Dados: Aplicação de uma regra matemática uniforme a todos os membros de uma coleção.
*/

/*
[x] variáveis (int v[5], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] operadores (*=, <, ++)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
