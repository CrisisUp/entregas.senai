// Busca Binária: Leia um vetor de 10 números ORDENADOS e use a busca binária para encontrar um valor e sua posição.

#include <iostream>

using namespace std;

int main()
{
    int v[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int alvo, inicio = 0, fim = 9, meio, posicao = -1;

    cout << "Vetor ordenado: ";
    for (int x : v) cout << x << " ";
    cout << "\nQual valor deseja buscar? ";
    cin >> alvo;

    // Algoritmo de Busca Binária
    while (inicio <= fim)
    {
        meio = inicio + (fim - inicio) / 2;

        if (v[meio] == alvo)
        {
            posicao = meio;
            break;
        }
        
        if (v[meio] < alvo)
        {
            inicio = meio + 1;
        }
        else
        {
            fim = meio - 1;
        }
    }

    if (posicao != -1) cout << "Valor encontrado na posição " << posicao << endl;
    else cout << "Valor não encontrado." << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo de Busca Binária: Método eficiente (O(log n)) para encontrar elementos em coleções ordenadas.
2. Estratégia de Divisão e Conquista: Redução sistemática do espaço de busca pela metade a cada iteração.
3. Cálculo de Meio Seguro: Uso da fórmula `inicio + (fim - inicio) / 2` para prevenir overflow em sistemas críticos.
*/

/*
[x] variáveis (int v[10], alvo, inicio, fim, meio, posicao)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (while)
[x] estrutura condicional (if-else, break)
[x] operadores (==, <, +, -, /, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
