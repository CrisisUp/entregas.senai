// Cálculo de IRRF: Leia o salário bruto e calcule o imposto de renda retido na fonte com base nas faixas da Receita Federal.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double salario, imposto = 0.0;
    cout << "Digite o salário bruto: ";
    cin >> salario;

    // Lógica de Faixas de Imposto (Simplificada)
    if (salario <= 1903.98)
    {
        imposto = 0.0;
    }
    else if (salario <= 2826.65)
    {
        imposto = (salario * 0.075) - 142.80;
    }
    else if (salario <= 3751.05)
    {
        imposto = (salario * 0.15) - 354.80;
    }
    else if (salario <= 4664.68)
    {
        imposto = (salario * 0.225) - 636.13;
    }
    else
    {
        imposto = (salario * 0.275) - 869.36;
    }

    // Garante que o imposto não seja negativo por causa da parcela a deduzir
    if (imposto < 0) imposto = 0;

    cout << fixed << setprecision(2);
    cout << "Imposto a pagar: R$ " << imposto << endl;
    cout << "Salário Líquido: R$ " << salario - imposto << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Lógica Fiscal: Implementação de tributação progressiva com parcelas a deduzir.
2. Precisão Monetária: Uso de tipos double e formatação de saída para valores financeiros.
3. Tratamento de Exceções Lógicas: Garantia de que o imposto não resulte em valores negativos devido à matemática das faixas.
*/

/*
[x] variáveis (double salario, imposto)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores aritméticos (*, -)
[x] operadores de comparação (<=, <)
[x] formatação de saída (iomanip)
[x] controle de fluxo (return)
*/
