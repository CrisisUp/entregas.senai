// Repetição de mensagem: Pergunte ao usuário quantas vezes ele quer ver a mensagem
// "Estou aprendendo C++!" e imprima essa quantidade de vezes.

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int quantidade;

    cout << "Quantas vezes voce quer ver a mensagem? ";
    cin >> quantidade;

    for (int i = 0; i < quantidade; i++)
    {
        cout << "Estou aprendendo C++!" << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Controle dinâmico da repetição: A quantidade de iterações do loop 'for' é definida pelo valor inserido pelo usuário (i < quantidade).
2. Inicialização em zero: Uso comum de índices começando em 0 (int i = 0) em estruturas de repetição.
3. Saída de strings literais: Exibição de texto fixo entre aspas duplas ("Estou aprendendo C++!").
4. Variáveis inteiras: Uso de 'int' para armazenar contadores e quantidades.
5. Reuso de conceitos: Consolidação do uso de #include, cin, cout e loops controlados.
*/

/*
[x] variáveis (int quantidade, int i)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] estrutura de repetição (for dinâmico)
[x] saída de dados (cout)
[x] operadores (<, ++, =)
[x] controle de fluxo (return)
*/
