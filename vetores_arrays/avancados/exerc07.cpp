// Remoção de Duplicatas: Leia um vetor de 10 elementos e remova os valores repetidos, deslocando os elementos.

#include <iostream>

using namespace std;

int main()
{
    int v[10];
    int n = 10;

    cout << "Digite 10 números (alguns repetidos):" << endl;
    for (int i = 0; i < n; i++) cin >> v[i];

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (v[i] == v[j])
            {
                // Desloca todos os elementos à esquerda para remover o repetido
                for (int k = j; k < n - 1; k++)
                {
                    v[k] = v[k + 1];
                }
                n--; // Reduz o tamanho lógico do vetor
                j--; // Reavalia a posição j, que agora tem um novo valor
            }
        }
    }

    cout << "Vetor sem duplicatas: ";
    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Gerenciamento de Tamanho Lógico: Uso de uma variável (n) para controlar o número de elementos válidos em um array estático.
2. Deslocamento de Memória (Shift): Técnica de mover elementos para preencher "buracos" deixados por remoções.
3. Triplo Laço de Repetição: Uso de laços para busca, comparação e movimentação de dados.
4. Ajuste de Índice: Necessidade de reavaliar posições após modificações estruturais no vetor.
*/

/*
[x] variáveis (int v[10], int n, int i, int j, int k)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] estrutura condicional (if)
[x] operadores (==, -, --, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
