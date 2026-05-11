// Rotação de Vetor: Leia um vetor de 5 posições e um número K. Desloque os elementos K vezes para a direita.

#include <iostream>

using namespace std;

int main()
{
    int v[5] = {10, 20, 30, 40, 50};
    int k;

    cout << "Vetor original: 10 20 30 40 50" << endl;
    cout << "Quantas posições deseja rotacionar para a direita? ";
    cin >> k;

    // Normaliza K para o tamanho do vetor
    k = k % 5;

    for (int r = 0; r < k; r++)
    {
        int ultimo = v[4];
        for (int i = 4; i > 0; i--)
        {
            v[i] = v[i - 1];
        }
        v[0] = ultimo;
    }

    cout << "Vetor rotacionado: ";
    for (int i = 0; i < 5; i++) cout << v[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Rotação de Dados: Técnica de deslocamento cíclico de elementos dentro de um vetor.
2. Operador de Módulo para Normalização: Uso de % para lidar com rotações maiores que o tamanho do array.
3. Preservação de Extremidade: Uso de variável temporária para segurar o valor que seria sobrescrito (último elemento).
4. Algoritmo de Deslocamento: Movimentação interna de elementos posição por posição.
*/

/*
[x] variáveis (int v[5], int k, int ultimo, int r, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] operadores (%, -, --, =)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
