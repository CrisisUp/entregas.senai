// Tabuada: Leia um número e imprima sua tabuada (do 1 ao 10).

#include <iostream>
using namespace std;

int main()
{

    int numero = 0;
    cout << "Digite o numero: ";
    cin >> numero;

    for (int i = 1; i < 11; i++)
    {
        cout << i * numero << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Entrada de dados com 'cin': Permite que o usuário forneça valores durante a execução do programa.
2. Declaração e inicialização de variáveis: 'int numero = 0;' prepara o espaço na memória para o valor lido.
3. Estrutura de repetição 'for': Usada para gerar a sequência multiplicadora de 1 a 10.
4. Operações aritméticas em 'cout': Realização do cálculo (i * numero) diretamente na instrução de saída.
5. Interatividade: Uso de 'cout' para solicitar dados ao usuário antes da leitura com 'cin'.
*/

/*
[x] variáveis (int numero, int i)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] estrutura de repetição (for)
[x] saída de dados (cout)
[x] operadores (*, <, ++, =)
[x] controle de fluxo (return)
*/
