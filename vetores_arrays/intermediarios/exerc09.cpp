// Busca Linear: Leia 8 números e depois peça ao usuário um valor para buscar. Informe se o valor está no vetor e em qual posição.

#include <iostream>

using namespace std;

int main()
{
    int vetor[8];
    int busca, posicao = -1;

    cout << "Preencha o vetor com 8 números:" << endl;
    for (int i = 0; i < 8; i++) cin >> vetor[i];

    cout << "Qual valor deseja buscar? ";
    cin >> busca;

    for (int i = 0; i < 8; i++)
    {
        if (vetor[i] == busca)
        {
            posicao = i;
            break; // Interrompe ao encontrar a primeira ocorrência
        }
    }

    if (posicao != -1)
    {
        cout << "Valor encontrado na posição: " << posicao << endl;
    }
    else
    {
        cout << "Valor não encontrado no vetor." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo de Busca Linear: Verificação sequencial de cada elemento até encontrar o alvo.
2. Uso de Sentinela (Flag): Uso da variável 'posicao' inicializada em -1 para detectar o sucesso ou falha da busca.
3. Otimização com 'break': Encerramento prematuro do laço assim que o resultado é obtido.
4. Mapeamento Valor-Índice: Relação entre o conteúdo armazenado e seu endereço lógico no array.
*/

/*
[x] variáveis (int vetor[8], int busca, int posicao, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura de repetição (for)
[x] estrutura condicional (if-else, break)
[x] operadores (==, !=, =)
[x] controle de fluxo (return)
*/
