// Contar Ocorrências: Leia 10 números e conte quantos deles são iguais a 10.

#include <iostream>

using namespace std;

int main()
{
    int v[10];
    int contador = 0;

    cout << "Digite 10 números:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> v[i];
        if (v[i] == 10)
        {
            contador++;
        }
    }

    cout << "O número 10 apareceu " << contador << " vezes." << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Contagem Condicional: Incremento de uma variável acumuladora baseada em uma igualdade.
2. Identificação de Valores: Comparação de elementos do array com uma constante literal.
3. Processamento em Fluxo: Realização da contagem no mesmo laço de leitura para eficiência.
*/

/*
[x] variáveis (int v[10], int contador, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] operadores (==, ++, <)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
