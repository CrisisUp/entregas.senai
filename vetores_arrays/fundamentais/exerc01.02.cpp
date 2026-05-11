// Lista de 5 nomes: Imprima nomes armazenados em um vetor.

#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    // Alternativa: Usando std::vector e range-based for
    vector<string> nomes = {"Alice", "Beto", "Caio", "Duda", "Eva"};

    cout << "Nomes (abordagem moderna):" << endl;
    for (const string &nome : nomes)
    {
        cout << "- " << nome << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Container 'std::vector': Uso de vetores dinâmicos que facilitam a inicialização e o gerenciamento.
2. Range-based for: Forma simplificada de percorrer todos os elementos de uma coleção sem índices.
3. Referência Constante (const &): Otimização para ler strings sem realizar cópias desnecessárias na memória.
*/

/*
[x] variáveis (vector<string> nomes)
[x] tipagem (string, vector)
[x] containers (std::vector)
[x] estrutura de repetição (range-based for)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
