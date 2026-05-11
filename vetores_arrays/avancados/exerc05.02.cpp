// Vetor Palíndromo: Use equal e iteradores reversos para verificar palíndromos.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::equal

using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 2, 1};

    // Alternativa: Comparando o vetor com sua própria versão reversa
    // equal(inicio1, fim1, inicio2) compara se as duas faixas são idênticas
    if (equal(v.begin(), v.begin() + v.size() / 2, v.rbegin()))
    {
        cout << "Palíndromo confirmado." << endl;
    }
    else
    {
        cout << "Não é palíndromo." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::equal': Comparação de igualdade entre duas sequências de dados.
2. Iteradores Reversos ('rbegin'): Uso de ponteiros que abstraem a lógica de percorrimento de trás para frente.
3. Expressividade STL: Realização de verificações complexas com sintaxe minimalista e poderosa.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::equal)
[x] iteradores (begin, rbegin)
[x] estrutura condicional (if-else)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
