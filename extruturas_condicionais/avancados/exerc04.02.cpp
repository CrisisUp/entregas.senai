// Conversor de Moedas: Converta R$ para outra moeda.

#include <iostream>
#include <string>

using namespace std;

int main()
{
    double r;
    string m;
    cout << "Valor R$ e Moeda (USD/EUR/GBP): ";
    cin >> r >> m;

    // Alternativa: Usando If-Else com Strings para cotações dinâmicas
    double taxa = 0;

    if (m == "USD") taxa = 5.05;
    else if (m == "EUR") taxa = 5.50;
    else if (m == "GBP") taxa = 6.40;

    if (taxa > 0)
    {
        cout << "Conversão: " << r / taxa << endl;
    }
    else
    {
        cout << "Moeda não suportada." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Flexibilidade de Entrada: Permissão para que o usuário digite o nome da moeda em vez de um código numérico.
2. Flag de Validação: Uso de uma variável (taxa) iniciada em zero para detectar se uma opção válida foi selecionada.
*/

/*
[x] variáveis (double r, taxa, string m)
[x] tipagem (double, string)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores de comparação (==, >)
[x] operadores aritméticos (/)
[x] controle de fluxo (return)
*/
