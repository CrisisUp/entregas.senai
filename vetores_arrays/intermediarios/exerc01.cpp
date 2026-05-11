// Soma de Vetores: Leia dois vetores de 5 elementos e crie um terceiro vetor que seja a soma dos dois primeiros.

#include <iostream>

using namespace std;

int main()
{
    int a[5], b[5], c[5];

    cout << "Digite 5 valores para o vetor A:" << endl;
    for (int i = 0; i < 5; i++) cin >> a[i];

    cout << "Digite 5 valores para o vetor B:" << endl;
    for (int i = 0; i < 5; i++) cin >> b[i];

    // Soma elemento a elemento
    for (int i = 0; i < 5; i++)
    {
        c[i] = a[i] + b[i];
    }

    cout << "Vetor C (A + B): ";
    for (int i = 0; i < 5; i++) cout << c[i] << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Manipulação de Múltiplos Vetores: Gerenciamento simultâneo de três estruturas de dados distintas.
2. Operações Vetoriais: Implementação de soma elemento a elemento, base para álgebra linear computacional.
3. Paralelismo de Índices: Uso do mesmo contador (i) para acessar posições correspondentes em diferentes arrays.
*/

/*
[x] variáveis (int a[5], b[5], c[5], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] operadores (+, <, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
