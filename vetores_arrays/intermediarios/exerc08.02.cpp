// Inverter Vetor: Inverta a ordem dos elementos de um vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::reverse

using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6};

    // Alternativa: Inverter os elementos fisicamente no vetor original
    reverse(v.begin(), v.end());

    cout << "Vetor fisicamente invertido: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::reverse': Modificação in-place da ordem dos elementos de um container.
2. Modificação Permanente: Compreensão de que o algoritmo altera a estrutura original dos dados.
3. Iteradores de Fronteira: Uso de begin() e end() para delimitar a faixa de operação do algoritmo.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::reverse)
[x] estrutura de repetição (range-based for)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
