// Maior e Menor Valor: Identifique o maior e o menor valor em um vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para minmax_element

using namespace std;

int main()
{
    vector<int> v = {10, 5, 20, 8, 15, 30, 2, 25, 12, 18};

    // Alternativa: Usando std::minmax_element para encontrar ambos simultaneamente
    auto [min_it, max_it] = minmax_element(v.begin(), v.end());

    cout << "Menor: " << *min_it << endl;
    cout << "Maior: " << *max_it << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'minmax_element': Busca eficiente dos ponteiros (iteradores) para o menor e maior valor em uma única função.
2. Structured Bindings (C++17): Uso da sintaxe [a, b] para desempacotar o par de resultados retornado.
3. Desreferenciação (*): Uso do operador asterisco para acessar o valor apontado pelo iterador.
4. Inicialização de Lista: Criação de vetores com valores pré-definidos usando chaves {}.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (int, vector, iteradores)
[x] containers (std::vector)
[x] algoritmos (std::minmax_element)
[x] structured bindings ([a, b])
[x] saída de dados (cout)
[x] operadores (*)
[x] controle de fluxo (return)
*/
