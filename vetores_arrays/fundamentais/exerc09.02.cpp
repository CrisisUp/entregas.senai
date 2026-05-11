// Menor Valor: Use a função min_element da STL.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::min_element

using namespace std;

int main()
{
    vector<int> v = {42, 7, 15, 3, 88};

    // Alternativa: Usando min_element para obter um iterador para o menor valor
    auto it = min_element(v.begin(), v.end());

    cout << "Menor elemento (via STL): " << *it << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::min_element': Busca automatizada do menor elemento em um intervalo.
2. Tipo 'auto': Simplificação na declaração de tipos complexos como iteradores.
3. Desreferenciação de Iteradores (*): Acesso ao valor real através do endereço retornado pelo algoritmo.
*/

/*
[x] variáveis (vector<int> v, iterador it)
[x] tipagem (vector, auto)
[x] containers (std::vector)
[x] algoritmos (std::min_element)
[x] operadores (*)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
