// Soma de 5 números: Calcule a soma de um vetor pré-preenchido.

#include <iostream>
#include <numeric> // Para std::accumulate

using namespace std;

int main()
{
    int v[] = {10, 20, 30, 40, 50};

    // Alternativa: Usando o algoritmo accumulate para somar o intervalo
    int soma = accumulate(begin(v), end(v), 0);

    cout << "Soma total: " << soma << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'accumulate': Redução de uma faixa de elementos a um único valor somado.
2. Funções begin/end: Obtenção automática dos limites de um array estático para uso em algoritmos.
3. Inferência de Tamanho: Declaração de array v[] onde o compilador conta os elementos automaticamente.
*/

/*
[x] variáveis (int v[], int soma)
[x] tipagem (int)
[x] algoritmos (std::accumulate)
[x] funções (begin, end)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
