// Maior entre três números: Leia três números e mostre qual é o maior.

#include <iostream>
using namespace std;

int main()
{
    double n1, n2, n3;
    cout << "Digite três números: ";
    cin >> n1 >> n2 >> n3;

    if (n1 >= n2 && n1 >= n3)
    {
        cout << "O maior número é: " << n1 << endl;
    }
    else if (n2 >= n1 && n2 >= n3)
    {
        cout << "O maior número é: " << n2 << endl;
    }
    else
    {
        cout << "O maior número é: " << n3 << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operadores Lógicos (&&): Uso do operador 'E' para validar múltiplas condições simultaneamente.
2. Lógica de Exclusão: Estrutura de if-else if para encontrar o maior valor em um conjunto pequeno de dados.
3. Entrada Múltipla: Uso do 'cin' para ler diversos valores em uma única linha de instrução.
*/

/*
[x] variáveis (double n1, n2, n3)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores lógicos (&&)
[x] operadores de comparação (>=)
[x] controle de fluxo (return)
*/
