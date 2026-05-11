// Média dos Elementos: Leia 5 valores em um vetor e calcule a média aritmética.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double valores[5];
    double soma = 0;

    cout << "Digite 5 valores reais:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Valor " << i + 1 << ": ";
        cin >> valores[i];
        soma += valores[i];
    }

    double media = soma / 5;

    cout << fixed << setprecision(2);
    cout << "\nA soma total é: " << soma << endl;
    cout << "A média dos valores é: " << media << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Declaração de Vetores: Criação de uma estrutura de dados indexada para armazenar múltiplos valores do mesmo tipo.
2. Acesso por Índice: Uso de colchetes [] para ler e escrever em posições específicas do vetor.
3. Iteração em Vetores: Uso do laço 'for' para percorrer todos os elementos da estrutura de forma eficiente.
4. Acumulação com Arrays: Combinação de vetores com variáveis acumuladoras para cálculos estatísticos básicos.
*/

/*
[x] variáveis (double valores[5], double soma, double media, int i)
[x] tipagem (double, int)
[x] vetores (arrays estáticos)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura de repetição (for)
[x] operadores (/, +=, <, ++)
[x] formatação de saída (iomanip)
[x] controle de fluxo (return)
*/
