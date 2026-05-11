// Amplitude (Amplitude Térmica/Diferença): Leia 10 valores e calcule a diferença entre o maior e o menor elemento (Amplitude).

#include <iostream>

using namespace std;

int main()
{
    int v[10];

    cout << "Digite 10 valores:" << endl;
    for (int i = 0; i < 10; i++) cin >> v[i];

    int maior = v[0], menor = v[0];

    for (int i = 1; i < 10; i++)
    {
        if (v[i] > maior) maior = v[i];
        if (v[i] < menor) menor = v[i];
    }

    int amplitude = maior - menor;

    cout << "Maior: " << maior << " | Menor: " << menor << endl;
    cout << "Amplitude (Diferença): " << amplitude << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Agregação de Resultados: Uso de dados obtidos de um vetor para realizar um cálculo final derivado.
2. Lógica de Range: Entendimento da dispersão de dados em um conjunto através de seus extremos.
*/

/*
[x] variáveis (int v[10], maior, menor, amplitude, int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if)
[x] operadores (-, >, <, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
