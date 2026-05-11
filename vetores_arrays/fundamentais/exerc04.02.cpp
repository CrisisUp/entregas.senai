// Multiplicar por 10: Transforme elementos de um vetor usando std::transform.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::transform

using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};

    // Alternativa: Usando std::transform com uma função lambda
    transform(v.begin(), v.end(), v.begin(), [](int n) {
        return n * 10;
    });

    cout << "Vetor transformado: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::transform': Aplicação de uma operação a cada elemento de uma faixa.
2. Funções Lambda: Uso de funções anônimas []() {} para definir a lógica de transformação em linha.
3. Iteradores de Destino: Uso do mesmo iterador de início como destino para sobrescrever os valores originais.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::transform)
[x] funções lambda ([]{})
[x] estrutura de repetição (range-based for)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
