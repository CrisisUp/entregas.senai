// Diferença de Vetores (A - B): Leia dois vetores e gere um terceiro com os elementos que estão em A mas NÃO estão em B.

#include <iostream>

using namespace std;

int main()
{
    int a[5], b[5], diff[5];
    int nDiff = 0;

    cout << "Vetor A (5 números): ";
    for (int i = 0; i < 5; i++) cin >> a[i];

    cout << "Vetor B (5 números): ";
    for (int i = 0; i < 5; i++) cin >> b[i];

    for (int i = 0; i < 5; i++)
    {
        bool encontrado = false;
        for (int j = 0; j < 5; j++)
        {
            if (a[i] == b[j])
            {
                encontrado = true;
                break;
            }
        }

        if (!encontrado)
        {
            diff[nDiff++] = a[i];
        }
    }

    cout << "Vetor Diferença (A - B): ";
    for (int i = 0; i < nDiff; i++) cout << diff[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Exclusividade Lógica: Implementação da operação de diferença (complemento relativo) entre conjuntos.
2. Gerenciamento de Tamanho Variável: Uso de um contador (nDiff) para rastrear o crescimento do vetor resultante.
3. Algoritmo de Busca de Ausência: Verificação sistemática da inexistência de um dado em um conjunto secundário.
*/

/*
[x] variáveis (int a[5], b[5], diff[5], bool encontrado, int nDiff, int i, j)
[x] tipagem (int, bool)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] estrutura condicional (if, break)
[x] operadores (==, !, ++, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
