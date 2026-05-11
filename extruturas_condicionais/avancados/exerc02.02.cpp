// Classificação de Triângulos por Ângulos: Leia os ângulos e classifique.

#include <iostream>
#include <algorithm> // Para a função max()

using namespace std;

int main()
{
    double a1, a2, a3;
    cin >> a1 >> a2 >> a3;

    if (a1 + a2 + a3 != 180) return 1;

    // Alternativa: Encontrar o maior ângulo para simplificar a classificação
    double maiorAngulo = max({a1, a2, a3});

    if (maiorAngulo == 90) cout << "Retângulo" << endl;
    else if (maiorAngulo > 90) cout << "Obtusângulo" << endl;
    else cout << "Acutângulo" << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Simplificação Algorítmica: Uso do maior valor (máximo) de um conjunto para reduzir o número de comparações.
2. Uso de Funções de Biblioteca: Aplicação prática da função 'max' em problemas de geometria.
*/

/*
[x] variáveis (double a1, a2, a3, maiorAngulo)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] funções de biblioteca (max)
[x] estrutura condicional (if-else if-else)
[x] operadores (==, >, !=, +)
[x] controle de fluxo (return antecipado)
*/
