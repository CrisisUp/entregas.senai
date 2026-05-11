// Preencher e Mostrar: Use o algoritmo iota para preencher o vetor.

#include <iostream>
#include <vector>
#include <numeric> // Para std::iota

using namespace std;

int main()
{
    vector<int> v(10);

    // Alternativa: Usando std::iota para preencher com valores sequenciais
    iota(v.begin(), v.end(), 1);

    cout << "Vetor sequencial: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::iota': Preenchimento rápido de containers com sequências incrementais.
2. Inicialização de Tamanho: Criação de um vector com 10 posições pré-alocadas.
3. Produtividade com STL: Redução de laços manuais por funções especializadas em preenchimento.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::iota)
[x] estrutura de repetição (range-based for)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
