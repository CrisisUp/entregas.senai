// Amplitude: Calcule a diferença usando minmax_element.

#include <iostream>
#include <vector>
#include <algorithm> // Para minmax_element

using namespace std;

int main()
{
    vector<int> v = {15, 2, 89, 42, 7, 33};

    // Alternativa: Obtendo o par de extremos em uma única operação
    auto result = minmax_element(v.begin(), v.end());

    int amplitude = *result.second - *result.first;

    cout << "Amplitude via STL: " << amplitude << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Estrutura de Retorno STL: Uso do objeto `std::pair` retornado pelo algoritmo `minmax_element`.
2. Acesso a Membros de Pair: Uso de `.first` e `.second` para extrair os iteradores resultantes.
3. Arimética com Iteradores Desreferenciados: Realização de cálculos diretamente sobre os valores apontados.
*/

/*
[x] variáveis (vector<int> v, auto result)
[x] tipagem (vector, pair, iteradores)
[x] containers (std::vector)
[x] algoritmos (std::minmax_element)
[x] operadores (*, -)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
