// Verificar Ordenação: Use std::is_sorted para verificar o vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::is_sorted

using namespace std;

int main()
{
    vector<int> v = {1, 2, 8, 4, 5};

    // Alternativa: Usando o predicado is_sorted da STL
    if (is_sorted(v.begin(), v.end()))
    {
        cout << "Vetor ordenado." << endl;
    }
    else
    {
        cout << "Vetor desordenado." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::is_sorted': Verificação instantânea de ordem em qualquer container C++.
2. Semântica de Código: Uso de funções com nomes expressivos que tornam o código auto-documentado.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, bool)
[x] containers (std::vector)
[x] algoritmos (std::is_sorted)
[x] estrutura condicional (if-else)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
