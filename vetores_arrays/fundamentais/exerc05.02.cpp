// Substituir Negativos: Use std::replace_if para limpar o vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::replace_if

using namespace std;

int main()
{
    vector<int> v = {10, -5, 20, -3, 0, -1, 50, -8};

    // Alternativa: Usando std::replace_if com predicado lambda
    replace_if(v.begin(), v.end(), [](int n) {
        return n < 0;
    }, 0);

    cout << "Vetor limpo (sem negativos): ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::replace_if': Substituição de elementos que satisfazem uma condição específica.
2. Programação Declarativa: Focar no "o quê" (substituir se for menor que zero) em vez do "como" (laço + if).
3. Predicados: Uso de funções lógicas para filtrar elementos de um container.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::replace_if)
[x] funções lambda ([]{})
[x] saída de dados (cout)
[x] operadores (<)
[x] controle de fluxo (return)
*/
