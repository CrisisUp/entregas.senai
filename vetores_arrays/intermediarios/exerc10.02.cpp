// Contagem de Pares: Conte quantos números pares existem em um vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::count_if

using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // Alternativa: Usando std::count_if com uma função lambda
    int pares = count_if(v.begin(), v.end(), [](int n) {
        return n % 2 == 0;
    });

    cout << "Quantidade de pares: " << pares << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::count_if': Contagem de elementos que satisfazem um predicado personalizado.
2. Funções Lambda: Criação de funções anônimas em linha []() {} para definir critérios de busca/contagem.
3. Paradigma Funcional: Uso de predicados para desacoplar a lógica de contagem do mecanismo de iteração.
*/

/*
[x] variáveis (vector<int> v, int pares)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::count_if)
[x] funções lambda ([]{})
[x] operadores (%)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
