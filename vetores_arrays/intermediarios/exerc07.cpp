// Maior e Menor Valor: Leia 10 números e identifique o maior e o menor valor armazenado.

#include <iostream>

using namespace std;

int main()
{
    int numeros[10];

    cout << "Digite 10 números inteiros:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> numeros[i];
    }

    int maior = numeros[0];
    int menor = numeros[0];

    for (int i = 1; i < 10; i++)
    {
        if (numeros[i] > maior) maior = numeros[i];
        if (numeros[i] < menor) menor = numeros[i];
    }

    cout << "Maior valor: " << maior << endl;
    cout << "Menor valor: " << menor << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Inicialização por Referência: Uso do primeiro elemento do vetor como base inicial para comparações de extremo.
2. Lógica de Comparação em Lote: Percorrimento do vetor para atualizar variáveis de estado (maior/menor).
3. Eficiência em Arrays: Realização de múltiplas verificações em uma única passagem (passagem única) pelo vetor.
*/

/*
[x] variáveis (int numeros[10], int maior, int menor, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] operadores (>, <, =, ++)
[x] controle de fluxo (return)
*/
