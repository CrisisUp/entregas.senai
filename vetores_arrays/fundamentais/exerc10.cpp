// Pontas do Vetor: Leia um vetor de 5 números e mostre o primeiro e o último elemento.

#include <iostream>

using namespace std;

int main()
{
    int v[5];

    cout << "Digite 5 números:" << endl;
    for (int i = 0; i < 5; i++) cin >> v[i];

    cout << "Primeiro elemento (índice 0): " << v[0] << endl;
    cout << "Último elemento (índice 4): " << v[4] << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Limites de Vetor: Compreensão de que um vetor de N posições vai de 0 até N-1.
2. Acesso Não-Sequencial: Acesso a posições específicas do array sem a necessidade de laços.
3. Estrutura de Dados: Noções básicas de endereçamento e extremidades de uma coleção.
*/

/*
[x] variáveis (int v[5], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
