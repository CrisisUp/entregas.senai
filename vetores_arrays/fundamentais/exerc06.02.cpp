// Contar Ocorrências: Use std::count para contar elementos em um vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::count

using namespace std;

int main()
{
    vector<int> v = {10, 5, 10, 8, 10, 20, 10, 4};

    // Alternativa: Usando std::count para buscar um valor específico
    int total = count(v.begin(), v.end(), 10);

    cout << "Total de ocorrências do número 10: " << total << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::count': Contagem simples e direta de um valor em uma faixa de dados.
2. Eficiência de Implementação: Uso de funções otimizadas da biblioteca padrão.
3. Abstração de Laços: Eliminação da necessidade de escrever laços manuais para contagens triviais.
*/

/*
[x] variáveis (vector<int> v, int total)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::count)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
