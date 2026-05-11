// Inverter Vetor: Leia 6 números e mostre-os na ordem inversa à que foram digitados.

#include <iostream>

using namespace std;

int main()
{
    int v[6];

    cout << "Digite 6 números:" << endl;
    for (int i = 0; i < 6; i++)
    {
        cin >> v[i];
    }

    cout << "Vetor invertido: ";
    for (int i = 5; i >= 0; i--)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Percorrimento Inverso: Uso do laço 'for' com decremento (i--) para acessar elementos do final para o início.
2. Gerenciamento de Limites: Atenção ao índice inicial (tamanho - 1) e à condição de parada (>= 0).
3. Manipulação de Saída: Formatação de elementos em uma única linha para visualização do vetor.
*/

/*
[x] variáveis (int v[6], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura de repetição (for decrescente)
[x] operadores (>=, --, =)
[x] controle de fluxo (return)
*/
