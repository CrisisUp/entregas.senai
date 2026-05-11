// Ordenação de Vetor: Ordene um vetor usando funções da biblioteca padrão.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::sort

using namespace std;

int main()
{
    vector<int> v = {45, 12, 89, 3, 27, 56, 1, 99, 14, 33};

    // Alternativa: Usando std::sort para ordenação eficiente (O(n log n))
    sort(v.begin(), v.end());

    cout << "Vetor ordenado pela STL: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::sort': Uso da função de ordenação mais performática da biblioteca padrão (Introsort).
2. Abstração de Complexidade: Substituição de algoritmos manuais (O(n²)) por soluções otimizadas.
3. Iteradores de Faixa: Aplicação da ordenação em toda a extensão do container via begin/end.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::sort)
[x] iteradores (begin, end)
[x] estrutura de repetição (range-based for)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
