// Média Ponderada: Calcule usando STL.

#include <iostream>
#include <vector>
#include <numeric> // Para inner_product e accumulate

using namespace std;

int main()
{
    vector<double> notas = {7.0, 8.5, 9.0};
    vector<double> pesos = {2, 3, 5};

    // Alternativa: Usando inner_product para somar produtos e accumulate para somar pesos
    double somaProdutos = inner_product(notas.begin(), notas.end(), pesos.begin(), 0.0);
    double somaPesos = accumulate(pesos.begin(), pesos.end(), 0.0);

    cout << "Média Ponderada (STL): " << somaProdutos / somaPesos << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Composição de Algoritmos STL: Uso de múltiplas funções da biblioteca `<numeric>` para resolver uma fórmula complexa.
2. Tipagem Genérica: Aplicação de algoritmos de redução em coleções de ponto flutuante.
*/

/*
[x] variáveis (vector<double> notas, pesos, double somaProdutos, somaPesos)
[x] tipagem (vector, double)
[x] containers (std::vector)
[x] algoritmos (std::inner_product, std::accumulate)
[x] operadores (/)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
