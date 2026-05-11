// Busca Linear: Busque um valor em um vetor.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::find

using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50};
    int alvo = 30;

    // Alternativa: Usando std::find para buscar um elemento
    auto it = find(v.begin(), v.end(), alvo);

    if (it != v.end())
    {
        // Calcula a distância do início para obter o índice
        cout << "Encontrado no índice: " << distance(v.begin(), it) << endl;
    }
    else
    {
        cout << "Não encontrado." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::find': Busca genérica que retorna um iterador para o primeiro elemento correspondente.
2. Verificação de Iterador: Comparação com end() para determinar se a busca foi infrutífera.
3. Função 'distance': Cálculo do deslocamento entre dois iteradores para converter endereços em índices numéricos.
*/

/*
[x] variáveis (vector<int> v, int alvo, iterador it)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::find)
[x] funções STL (distance)
[x] estrutura condicional (if-else)
[x] operadores (==, !=, =)
[x] controle de fluxo (return)
*/
