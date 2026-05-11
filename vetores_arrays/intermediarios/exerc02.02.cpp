// Produto Escalar: Use std::inner_product para calcular o resultado.

#include <iostream>
#include <vector>
#include <numeric> // Para std::inner_product

using namespace std;

int main()
{
    vector<int> a = {1, 2, 3};
    vector<int> b = {4, 5, 6};

    // Alternativa: Usando inner_product da biblioteca numeric
    int resultado = inner_product(a.begin(), a.end(), b.begin(), 0);

    cout << "Produto escalar (via STL): " << resultado << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::inner_product': Função especializada para calcular a soma dos produtos de elementos correspondentes.
2. Abstração Matemática: Uso de ferramentas de alto nível para cálculos científicos/matemáticos.
3. Redução de Erros: Eliminação de falhas manuais em laços de acumulação.
*/

/*
[x] variáveis (vector<int> a, b, int resultado)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::inner_product)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
