// Ordenação por Seleção: Use stable_sort para manter a ordem relativa de elementos equivalentes.

#include <iostream>
#include <vector>
#include <algorithm> // Para stable_sort

using namespace std;

int main()
{
    vector<int> v = {8, 3, 1, 7, 3, 2, 5, 3};

    // Alternativa: Usando stable_sort da biblioteca algorithm
    // Mantém a ordem original para elementos de mesmo valor (estabilidade)
    stable_sort(v.begin(), v.end());

    cout << "Vetor estavelmente ordenado: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::stable_sort': Ordenação que garante a preservação da ordem relativa de chaves iguais.
2. Conceito de Estabilidade: Importância de algoritmos estáveis em ordenações multi-critério (ex: ordenar por nome, depois por nota).
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::stable_sort)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
