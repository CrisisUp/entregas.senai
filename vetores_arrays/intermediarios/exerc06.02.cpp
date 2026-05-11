// Média dos Elementos: Leia valores em um vetor e calcule a média.

#include <iostream>
#include <vector>
#include <numeric> // Para accumulate

using namespace std;

int main()
{
    vector<double> v(5);

    cout << "Digite 5 valores:" << endl;
    for (double &x : v)
    {
        cin >> x;
    }

    // Alternativa: Usando std::accumulate para somar os elementos do vector
    double soma = accumulate(v.begin(), v.end(), 0.0);
    double media = soma / v.size();

    cout << "Média: " << media << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Container 'std::vector': Uso de vetores dinâmicos da STL que gerenciam seu próprio tamanho.
2. Range-based for loop: Sintaxe moderna para percorrer coleções sem a necessidade de índices manuais.
3. Passagem por Referência (&): Uso do símbolo & no laço para permitir a alteração dos valores originais do vetor.
4. Algoritmo 'accumulate': Uso de funções de alto nível para operações de redução numérica.
*/

/*
[x] variáveis (vector<double> v, double soma, double media)
[x] tipagem (double, vector)
[x] containers (std::vector)
[x] algoritmos (std::accumulate)
[x] iteradores (begin, end)
[x] estrutura de repetição (range-based for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operadores (/, =)
[x] controle de fluxo (return)
*/
