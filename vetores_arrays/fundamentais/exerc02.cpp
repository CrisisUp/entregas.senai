// Soma de 5 números: Leia 5 números inteiros em um vetor e mostre a soma deles.

#include <iostream>

using namespace std;

int main()
{
    int numeros[5];
    int soma = 0;

    cout << "Digite 5 números inteiros:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> numeros[i];
        soma += numeros[i];
    }

    cout << "A soma dos elementos é: " << soma << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Acumulação em Vetores: Processamento de dados à medida que são inseridos na estrutura.
2. Interação cin-vetor: Leitura direta do teclado para uma posição específica do array.
3. Operadores Compostos: Uso de += para simplificar a lógica de soma acumulada.
*/

/*
[x] variáveis (int numeros[5], int soma, int i)
[x] tipagem (int)
[x] vetores (arrays de inteiros)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura de repetição (for)
[x] operadores (+=, <, ++)
[x] controle de fluxo (return)
*/
