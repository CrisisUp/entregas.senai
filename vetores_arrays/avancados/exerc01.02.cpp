// Intersecção de Vetores: Use a STL para encontrar elementos comuns.

#include <iostream>
#include <vector>
#include <algorithm> // Para set_intersection e sort

using namespace std;

int main()
{
    vector<int> a = {1, 5, 2, 8, 3};
    vector<int> b = {3, 9, 1, 4, 7};
    vector<int> inter;

    // A STL exige que os vetores estejam ordenados para operações de conjunto
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    // Alternativa: Usando std::set_intersection
    // back_inserter cria um iterador que insere novos elementos no final do vetor
    set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(inter));

    cout << "Intersecção (via STL): ";
    for (int x : inter) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::set_intersection': Execução eficiente da intersecção entre dois intervalos ordenados.
2. Função 'back_inserter': Uso de adaptadores de iterador para expandir containers dinamicamente.
3. Pré-processamento de Dados: Importância da ordenação prévia para garantir a correção de algoritmos de conjunto da STL.
*/

/*
[x] variáveis (vector<int> a, b, inter)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::sort, std::set_intersection)
[x] adaptadores (back_inserter)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
