// Desconto Progressivo: Leia o valor total de uma compra e aplique um desconto: 5% para > R$ 100, 10% para > R$ 500 e 15% para > R$ 1000.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double total, desconto = 0;
    cout << "Valor total da compra: R$ ";
    cin >> total;

    if (total > 1000.0)
    {
        desconto = 0.15;
    }
    else if (total > 500.0)
    {
        desconto = 0.10;
    }
    else if (total > 100.0)
    {
        desconto = 0.05;
    }

    double valorDesconto = total * desconto;
    double valorFinal = total - valorDesconto;

    cout << fixed << setprecision(2);
    cout << "Desconto aplicado (" << desconto * 100 << "%): R$ " << valorDesconto << endl;
    cout << "Total a pagar: R$ " << valorFinal << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Regras de Negócio: Implementação de políticas de fidelização baseadas em volume de compra.
2. Cálculo de Porcentagem: Transformação de taxas decimais em valores monetários reais.
3. Faixas Descendentes: Importância de verificar primeiro a condição mais restritiva (maior valor) para evitar capturas erradas em faixas inferiores.
*/

/*
[x] variáveis (double total, desconto, valorDesconto, valorFinal)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores aritméticos (*, -)
[x] operadores de comparação (>)
[x] formatação de saída (iomanip)
[x] controle de fluxo (return)
*/
