// Índices Pares: Leia 6 números e mostre apenas os que estão em índices pares (0, 2, 4).

#include <iostream>

using namespace std;

int main()
{
    int v[6];

    cout << "Digite 6 números:" << endl;
    for (int i = 0; i < 6; i++) cin >> v[i];

    cout << "Valores nos índices pares:" << endl;
    for (int i = 0; i < 6; i += 2)
    {
        cout << "Índice " << i << ": " << v[i] << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Incremento Customizado: Uso de i += 2 para saltar elementos durante a iteração.
2. Lógica de Posição: Diferenciação entre o valor armazenado e sua localização (índice) no array.
3. Filtragem por Índice: Seleção de subconjuntos de dados baseada em critérios posicionais.
*/

/*
[x] variáveis (int v[6], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for com salto)
[x] operadores (+=, <, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
