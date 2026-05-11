// Repetição de mensagem: Pergunte ao usuário quantas vezes ele quer ver a mensagem e imprima.

#include <iostream>
using namespace std;

int main()
{
    int quantidade;
    int i = 0;

    cout << "Quantas vezes voce quer ver a mensagem? ";
    cin >> quantidade;

    // Alternativa: Usando while para controle dinâmico de repetições
    while (i < quantidade)
    {
        cout << "Estou aprendendo C++ com while!" << endl;
        i++;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Controle por variável externa: O limite do laço é definido por um dado fornecido pelo usuário em tempo de execução.
2. Índice base zero: Prática comum de iniciar contadores em 0 para loops.
3. Flexibilidade do while: Adaptação do laço para diferentes volumes de processamento de forma simples.
*/

/*
[x] variáveis (int quantidade, int i)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] estrutura de repetição (while)
[x] saída de dados (cout)
[x] operadores (<, ++, =)
[x] controle de fluxo (return)
*/
