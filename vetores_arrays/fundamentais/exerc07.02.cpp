// Índices Pares: Filtre elementos por índice usando lógica de módulo.

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {10, 11, 12, 13, 14, 15};

    cout << "Filtrando por módulo do índice:" << endl;
    for (int i = 0; i < v.size(); i++)
    {
        // Alternativa: Usando o operador de módulo para identificar índices pares
        if (i % 2 == 0)
        {
            cout << v[i] << " ";
        }
    }
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operador de Módulo (%): Identificação de paridade matemática em contadores de laço.
2. Método size(): Uso de funções de container para obter o limite superior da iteração dinamicamente.
3. Flexibilidade de Lógica: Aplicação de filtros internos ao laço em vez de modificar o passo do incremento.
*/

/*
[x] variáveis (vector<int> v, int i)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] operadores (%, <, ++)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
