// Lista de 5 nomes: Crie um vetor com 5 nomes e imprima cada um dos valores do vetor na tela.

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string nomes[5] = {"Ana", "Bruno", "Carlos", "Diana", "Eduardo"};

    cout << "Lista de nomes no vetor:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Posição " << i << ": " << nomes[i] << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Vetores de Strings: Armazenamento de múltiplas cadeias de caracteres em uma única estrutura indexada.
2. Inicialização Estática: Definição dos valores do vetor no momento da declaração usando chaves {}.
3. Acesso Sequencial: Uso de um laço 'for' para percorrer e exibir o conteúdo de cada célula do vetor.
*/

/*
[x] variáveis (string nomes[5], int i)
[x] tipagem (string, int)
[x] vetores (arrays de strings)
[x] saída de dados (cout)
[x] estrutura de repetição (for)
[x] operadores (<, ++)
[x] controle de fluxo (return)
*/
