// Fatorial: Leia um número N e calcule seu fatorial (N! = 1 × 2 × 3 × ... × N).

#include <iostream>

using namespace std;

int main()
{
    int n;
    // Vamos usar 'long long' porque o fatorial cresce muito rápido.
    // Um 'int' comum transbordaria (overflow) já no fatorial de 13.
    long long fatorial = 1;

    cout << "Digite um número inteiro não negativo: ";
    cin >> n;

    // Validação para números negativos (fatorial não definido para negativos)
    if (n < 0)
    {
        cout << "Erro: Não existe fatorial de número negativo." << endl;
        return 1;
    }

    // O fatorial de 0 e 1 valem 1. O laço lidará com isso se n > 1.
    for (int i = 1; i <= n; i++)
    {
        fatorial *= i; // fatorial = fatorial * i
    }

    cout << n << "! = " << fatorial << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Tipo de dado 'long long': Uso de tipos com maior capacidade para evitar estouro de memória (overflow) em cálculos que crescem exponencialmente.
2. Cálculo de Fatorial: Implementação de lógica matemática utilizando acumulação por multiplicação.
3. Operador de atribuição composta (*=): Forma simplificada de realizar multiplicações sucessivas em uma mesma variável.
4. Validação matemática: Tratamento de exceções (números negativos) que não possuem definição no domínio do problema.
5. Casos base: Compreensão de como o laço de repetição lida com valores específicos como 0 e 1.
*/

/*
[x] variáveis (int n, int i, long long fatorial)
[x] tipagem (int, long long)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] operadores (<=, *=, ++, <, =)
[x] lógica matemática (fatorial)
*/
