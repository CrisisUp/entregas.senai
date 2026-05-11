// Diferença de Vetores: Use std::set_difference para encontrar elementos exclusivos.

#include <iostream>
#include <vector>
#include <algorithm> // Para set_difference e sort

using namespace std;

int main()
{
    vector<int> a = {10, 20, 30, 40, 50};
    vector<int> b = {20, 40, 60};
    vector<int> res;

    // A STL exige ordenação para operações de conjunto
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    // Alternativa: Usando std::set_difference
    set_difference(a.begin(), a.end(), b.begin(), b.end(), back_inserter(res));

    cout << "Diferença A - B: ";
    for (int x : res) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::set_difference': Localização de elementos presentes no primeiro intervalo mas ausentes no segundo.
2. Eficiência de Algoritmo: Garantia de percorrimento otimizado (complexidade linear após a ordenação).
*/

/*
[x] variáveis (vector<int> a, b, res)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::set_difference)
[x] iteradores (begin, end)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
