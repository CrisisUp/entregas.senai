// Ordenação por Seleção (Selection Sort): Leia 8 números e ordene-os encontrando o menor elemento a cada iteração.

#include <iostream>

using namespace std;

int main()
{
    int v[8];

    cout << "Digite 8 números:" << endl;
    for (int i = 0; i < 8; i++) cin >> v[i];

    // Algoritmo Selection Sort
    for (int i = 0; i < 7; i++)
    {
        int indiceMenor = i;
        for (int j = i + 1; j < 8; j++)
        {
            if (v[j] < v[indiceMenor])
            {
                indiceMenor = j;
            }
        }

        // Troca o elemento atual com o menor encontrado
        if (indiceMenor != i)
        {
            int temp = v[i];
            v[i] = v[indiceMenor];
            v[indiceMenor] = temp;
        }
    }

    cout << "Vetor ordenado: ";
    for (int i = 0; i < 8; i++) cout << v[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo Selection Sort: Estratégia de ordenação baseada na seleção repetitiva do valor extremo.
2. Identificação de Índices: Diferenciação entre o valor do elemento e sua posição física para realizar trocas.
3. Redução do Espaço de Busca: O laço interno inicia em i + 1, ignorando a parte já ordenada do vetor.
*/

/*
[x] variáveis (int v[8], int indiceMenor, int temp, int i, j)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] estrutura condicional (if)
[x] operadores (<, !=, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
