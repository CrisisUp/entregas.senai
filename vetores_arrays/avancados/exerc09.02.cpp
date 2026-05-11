// Frequência de Elementos: Use um mapa para contar ocorrências de forma eficiente.

#include <iostream>
#include <vector>
#include <map> // Para std::map

using namespace std;

int main()
{
    vector<int> v = {10, 5, 10, 8, 5, 10, 2, 8};

    // Alternativa: Usando um mapa de frequências (Chave: número, Valor: quantidade)
    map<int, int> frequencia;

    for (int x : v)
    {
        frequencia[x]++;
    }

    for (auto const& [numero, qtd] : frequencia)
    {
        cout << "Número " << numero << " aparece " << qtd << " vez(es)." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Container 'std::map': Uso de estruturas associativas para mapear chaves únicas a valores (frequências).
2. Auto-incremento em Mapas: Facilidade de contar elementos sem a necessidade de busca prévia manual.
3. Desestruturação de Mapas: Uso de structured bindings para percorrer pares chave-valor de forma elegante.
4. Ordenação Automática: O std::map mantém as chaves ordenadas por padrão.
*/

/*
[x] variáveis (vector<int> v, map<int, int> frequencia)
[x] tipagem (vector, map, int)
[x] containers (std::vector, std::map)
[x] structured bindings ([a, b])
[x] estrutura de repetição (range-based for)
[x] saída de dados (cout)
[x] operadores (++, [])
[x] controle de fluxo (return)
*/
