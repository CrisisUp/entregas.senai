// Produto Escalar: Leia dois vetores de 3 elementos e calcule o produto escalar (A1*B1 + A2*B2 + A3*B3).

#include <iostream>

using namespace std;

int main()
{
    int v1[3], v2[3];
    int produtoEscalar = 0;

    cout << "Vetor 1 (3 números): ";
    for (int i = 0; i < 3; i++) cin >> v1[i];

    cout << "Vetor 2 (3 números): ";
    for (int i = 0; i < 3; i++) cin >> v2[i];

    for (int i = 0; i < 3; i++)
    {
        produtoEscalar += (v1[i] * v2[i]);
    }

    cout << "O produto escalar é: " << produtoEscalar << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Lógica Matemática em Vetores: Implementação de uma operação fundamental de geometria analítica.
2. Acumulação Multiplicativa: Uso de um acumulador que soma resultados de multiplicações internas.
3. Precisão de Índices: Garantia de que elementos correspondentes sejam processados em pares.
*/

/*
[x] variáveis (int v1[3], v2[3], int produtoEscalar, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] operadores (*, +=, <, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
