// Soma de Vetores: Use std::transform para somar dois containers.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::transform
#include <functional> // Para std::plus

using namespace std;

int main()
{
    vector<int> a = {1, 2, 3, 4, 5};
    vector<int> b = {10, 20, 30, 40, 50};
    vector<int> c(5);

    // Alternativa: Usando transform com dois iteradores de entrada
    transform(a.begin(), a.end(), b.begin(), c.begin(), plus<int>());

    cout << "Resultado da soma (STL): ";
    for (int x : c) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo Binário 'std::transform': Aplicação de uma operação que consome dois elementos de entrada e produz um de saída.
2. Funtores ('plus'): Uso de objetos de função pré-definidos para operações aritméticas padrão.
3. Composição de Algoritmos: Demonstração de como a STL resolve problemas de processamento de dados sem laços explícitos.
*/

/*
[x] variáveis (vector<int> a, b, c)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::transform)
[x] funtores (std::plus)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
