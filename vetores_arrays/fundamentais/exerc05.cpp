// Substituir Negativos: Leia 8 números e substitua todos os valores negativos por zero.

#include <iostream>

using namespace std;

int main()
{
    int v[8];

    cout << "Digite 8 números (inclua alguns negativos):" << endl;
    for (int i = 0; i < 8; i++) cin >> v[i];

    // Lógica de substituição condicional
    for (int i = 0; i < 8; i++)
    {
        if (v[i] < 0)
        {
            v[i] = 0;
        }
    }

    cout << "Vetor resultante: ";
    for (int i = 0; i < 8; i++) cout << v[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Condicionais em Vetores: Verificação de propriedades dos elementos durante o percorrimento.
2. Saneamento de Dados: Técnica de normalizar valores que não atendem a certos critérios (ex: valores negativos).
3. Atribuição Seletiva: Atualização de apenas alguns elementos baseada em uma condição lógica.
*/

/*
[x] variáveis (int v[8], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] operadores (<, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
