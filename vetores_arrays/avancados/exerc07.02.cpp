// Remoção de Duplicatas: Remova repetidos de um vetor de forma eficiente.

#include <iostream>
#include <vector>
#include <algorithm> // Para sort e unique

using namespace std;

int main()
{
    vector<int> v = {1, 2, 2, 3, 4, 4, 4, 5, 1, 6};

    // Alternativa: Idioma sort + unique + erase
    sort(v.begin(), v.end()); // Unique requer que o vetor esteja ordenado
    auto it = unique(v.begin(), v.end());
    v.erase(it, v.end()); // Remove fisicamente os elementos repetidos

    cout << "Vetor único (STL): ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Idioma 'Erase-Remove': Técnica padrão em C++ para remover elementos de um container dinâmico.
2. Algoritmo 'std::unique': Identifica elementos adjacentes duplicados e os move para o final do container.
3. Método 'erase': Redução real do tamanho do vetor, liberando memória.
4. Pré-requisito de Ordenação: Entendimento de que algoritmos de vizinhança exigem dados previamente organizados.
*/

/*
[x] variáveis (vector<int> v, iterador it)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::sort, std::unique)
[x] métodos de container (erase)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
