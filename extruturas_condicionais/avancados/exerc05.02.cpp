// Desconto Progressivo: Calcule o desconto baseado no valor.

#include <iostream>
using namespace std;

int main()
{
    double v;
    cin >> v;

    // Alternativa: Usando lógica multiplicativa de faixas (Interessante para algoritmos de jogos ou descontos simples)
    double desc = (v > 1000) * 0.15 + (v > 500 && v <= 1000) * 0.10 + (v > 100 && v <= 500) * 0.05;

    cout << "Valor com desconto: " << v * (1 - desc) << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Lógica Matemática em Condicionais: Aproveitamento do fato de expressões booleanas valerem 0 ou 1 para simplificar cálculos de taxas.
2. Combinação de Condições: Uso de faixas fechadas com && para garantir exclusividade entre os termos da soma.
*/

/*
[x] variáveis (double v, desc)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operadores aritméticos (*, -, +)
[x] operadores lógicos (&&)
[x] operadores de comparação (>, <=)
[x] controle de fluxo (return)
*/
