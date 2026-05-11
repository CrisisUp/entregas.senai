// Busca Binária: Use binary_search e lower_bound da STL.

#include <iostream>
#include <vector>
#include <algorithm> // Para binary_search e lower_bound

using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50, 60, 70};
    int alvo = 40;

    // Alternativa: Usando algoritmos prontos da STL
    if (binary_search(v.begin(), v.end(), alvo))
    {
        // lower_bound retorna o iterador para o elemento
        auto it = lower_bound(v.begin(), v.end(), alvo);
        cout << "Encontrado no índice: " << distance(v.begin(), it) << endl;
    }
    else
    {
        cout << "Não encontrado." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::binary_search': Retorno booleano rápido sobre a existência de um elemento.
2. Algoritmo 'std::lower_bound': Localização exata da posição de um elemento em tempo logarítmico.
3. Integração de Ferramentas STL: Uso combinado de busca e cálculo de distância entre iteradores.
*/

/*
[x] variáveis (vector<int> v, int alvo, auto it)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::binary_search, std::lower_bound)
[x] funções STL (distance)
[x] estrutura condicional (if-else)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
