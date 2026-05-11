// Verificar Ordenação: Leia 5 números e diga se o vetor está em ordem crescente.

#include <iostream>

using namespace std;

int main()
{
    int v[5];
    bool ordenado = true;

    cout << "Digite 5 números:" << endl;
    for (int i = 0; i < 5; i++) cin >> v[i];

    for (int i = 0; i < 4; i++)
    {
        if (v[i] > v[i + 1])
        {
            ordenado = false;
            break;
        }
    }

    if (ordenado) cout << "O vetor está ordenado." << endl;
    else cout << "O vetor NÃO está ordenado." << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Verificação de Vizinhança: Comparação de um elemento com seu sucessor imediato (v[i] vs v[i+1]).
2. Flag Booleana: Uso de variável de estado para capturar a violação de uma regra durante o laço.
3. Otimização de Busca: Uso de 'break' para encerrar a verificação assim que a desordem é detectada.
4. Limites de Laço: Ajuste para N-1 (i < 4) para evitar acesso fora do limite (índice 5 inexistente).
*/

/*
[x] variáveis (int v[5], bool ordenado, int i)
[x] tipagem (int, bool)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if-else, break)
[x] operadores (>, +, <, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
