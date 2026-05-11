// Tabuada: Leia um número e imprima sua tabuada (do 1 ao 10).

#include <iostream>
using namespace std;

int main()
{
    int numero;
    int i = 1;

    cout << "Digite o numero: ";
    cin >> numero;

    // Alternativa: Usando o laço while para gerar a tabuada
    while (i <= 10)
    {
        cout << i << " x " << numero << " = " << i * numero << endl;
        i++;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Interpolação visual: Melhoria na exibição dos resultados para torná-los mais legíveis (formato de tabuada).
2. Cálculo dinâmico: Realização de operações aritméticas dentro da condição de saída do console.
3. Controle de fluxo com while: Prática de leitura de dados seguida de repetição controlada manualmente.
*/

/*
[x] variáveis (int numero, int i)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] estrutura de repetição (while)
[x] saída de dados (cout)
[x] operadores (*, <=, ++, =)
[x] controle de fluxo (return)
*/
