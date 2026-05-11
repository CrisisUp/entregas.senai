// União de Vetores: Una dois vetores usando a STL.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::merge

using namespace std;

int main()
{
    vector<int> v1 = {1, 3, 5, 7, 9};
    vector<int> v2 = {2, 4, 6, 8, 10};
    vector<int> v3(10);

    // Alternativa: Usando std::merge da STL
    merge(v1.begin(), v1.end(), v2.begin(), v2.end(), v3.begin());

    cout << "Vetor unido (STL): ";
    for (int x : v3) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::merge': Execução automatizada da lógica de intercalação entre dois intervalos de dados.
2. Dimensionamento Prévio: Necessidade de garantir que o vetor de destino tenha espaço suficiente antes da operação.
3. Reuso de Código: Uso de funções prontas para evitar erros manuais em algoritmos de movimentação de dados.
*/

/*
[x] variáveis (vector<int> v1, v2, v3)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::merge)
[x] iteradores (begin, end)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
