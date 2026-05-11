// Média Ponderada: Leia 3 notas e 3 pesos em vetores e calcule a média ponderada.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double notas[3], pesos[3];
    double somaProdutos = 0, somaPesos = 0;

    cout << "Digite as 3 notas:" << endl;
    for (int i = 0; i < 3; i++) cin >> notas[i];

    cout << "Digite os 3 pesos correspondentes:" << endl;
    for (int i = 0; i < 3; i++)
    {
        cin >> pesos[i];
        somaProdutos += (notas[i] * pesos[i]);
        somaPesos += pesos[i];
    }

    if (somaPesos != 0)
    {
        double media = somaProdutos / somaPesos;
        cout << fixed << setprecision(2);
        cout << "Média Ponderada: " << media << endl;
    }
    else
    {
        cout << "Erro: Soma dos pesos é zero." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Paralelismo de Estruturas: Uso coordenado de dois vetores para realizar cálculos combinados.
2. Lógica de Acumulação Dupla: Gerenciamento de múltiplos acumuladores simultaneamente.
3. Validação de Divisão: Proteção do algoritmo contra divisões por zero baseadas em dados de entrada.
*/

/*
[x] variáveis (double notas[3], pesos[3], somaProdutos, somaPesos, int i)
[x] tipagem (double, int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if-else)
[x] operadores (*, /, +=, !=)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
