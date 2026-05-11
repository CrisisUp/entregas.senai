// Média de Notas: Armazene 3 notas em um vetor e calcule a média.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double notas[3];
    double soma = 0;

    cout << "Digite as 3 notas do aluno:" << endl;
    for (int i = 0; i < 3; i++)
    {
        cin >> notas[i];
        soma += notas[i];
    }

    cout << fixed << setprecision(1);
    cout << "Média final: " << soma / 3 << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Ponto Flutuante em Arrays: Uso de double para armazenar dados que exigem precisão decimal.
2. Cálculo em Bloco: Consolidação de valores coletados em uma estrutura para processamento posterior.
3. Formatação Decimal: Uso de iomanip para controlar a exibição de resultados acadêmicos.
*/

/*
[x] variáveis (double notas[3], double soma, int i)
[x] tipagem (double, int)
[x] vetores (arrays de ponto flutuante)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operadores (/, +=, <, ++)
[x] formatação de saída (setprecision)
[x] controle de fluxo (return)
*/
