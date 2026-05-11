// Conversor de Moedas: Leia um valor em Reais e o código da moeda de destino (1-USD, 2-EUR, 3-GBP) e realize a conversão.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double reais, destino;
    int codigo;

    cout << "Valor em R$: ";
    cin >> reais;
    cout << "Moeda de destino (1-USD, 2-EUR, 3-GBP): ";
    cin >> codigo;

    cout << fixed << setprecision(2);

    switch (codigo)
    {
    case 1:
        destino = reais / 5.05; // Cotação hipotética
        cout << "USD: " << destino << endl;
        break;
    case 2:
        destino = reais / 5.50;
        cout << "EUR: " << destino << endl;
        break;
    case 3:
        destino = reais / 6.40;
        cout << "GBP: " << destino << endl;
        break;
    default:
        cout << "Código de moeda inválido." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Câmbio Computacional: Implementação de cálculos de conversão monetária.
2. Seleção Numérica: Uso de códigos inteiros para representar opções em um menu de comandos.
3. Precisão Financeira: Formatação de saída com duas casas decimais.
*/

/*
[x] variáveis (double reais, destino, int codigo)
[x] tipagem (double, int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (switch-case)
[x] operadores aritméticos (/)
[x] formatação de saída (iomanip)
[x] controle de fluxo (break, return)
*/
