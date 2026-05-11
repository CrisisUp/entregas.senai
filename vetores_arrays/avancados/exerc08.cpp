// União de Vetores Ordenados: Leia dois vetores já ordenados e gere um terceiro vetor também ordenado.

#include <iostream>

using namespace std;

int main()
{
    int v1[5] = {1, 3, 5, 7, 9};
    int v2[5] = {2, 4, 6, 8, 10};
    int v3[10];

    int i = 0, j = 0, k = 0;

    // Lógica de intercalação (Merging)
    while (i < 5 && j < 5)
    {
        if (v1[i] < v2[j]) v3[k++] = v1[i++];
        else v3[k++] = v2[j++];
    }

    // Adiciona elementos restantes de v1
    while (i < 5) v3[k++] = v1[i++];

    // Adiciona elementos restantes de v2
    while (j < 5) v3[k++] = v2[j++];

    cout << "Vetor unido: ";
    for (int x = 0; x < 10; x++) cout << v3[x] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo de Intercalação (Merge): Base do Merge Sort, combinando duas coleções ordenadas em uma nova.
2. Controle de Múltiplos Índices: Uso de variáveis independentes (i, j, k) para gerenciar posições em vetores distintos.
3. Tratamento de Sobras: Lógica para consumir elementos de vetores que ainda não foram totalmente percorridos.
4. Eficiência Linear (O(n)): Demonstração de como unir dados ordenados sem a necessidade de re-ordenação total.
*/

/*
[x] variáveis (int v1[5], v2[5], v3[10], int i, j, k)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (while)
[x] estrutura condicional (if-else)
[x] operadores (<, ++, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
