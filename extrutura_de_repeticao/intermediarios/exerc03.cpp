// Contar pares e ímpares: Leia 10 números e mostre quantos foram pares e quantos foram ímpares.

#include <iostream>

using namespace std;

int main()
{
    int numero;
    int pares = 0;   // Contador para números pares
    int impares = 0; // Contador para números ímpares
    const int LIMITE = 10;

    cout << "Digite " << LIMITE << " números inteiros:\n";

    for (int i = 1; i <= LIMITE; i++)
    {
        cout << "Número " << i << ": ";
        cin >> numero;

        // A lógica do módulo: verifica o resto da divisão por 2
        if (numero % 2 == 0)
        {
            pares++; // Incrementa o contador de pares
        }
        else
        {
            impares++; // Incrementa o contador de ímpares
        }
    }

    // Exibição dos resultados
    cout << "\nResultados:" << endl;
    cout << "Total de números pares: " << pares << endl;
    cout << "Total de números ímpares: " << impares << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operador de módulo (%): Utilizado para obter o resto da divisão inteira, essencial para identificar paridade.
2. Contadores: Uso de variáveis incrementais (pares++, impares++) para quantificar ocorrências.
3. Estrutura condicional completa (if-else): Execução de diferentes blocos de código com base em uma condição.
4. Inicialização de variáveis: Importância de zerar contadores antes do uso para evitar valores residuais na memória.
5. Lógica de paridade: Aplicação prática de conceitos matemáticos na programação.
*/

/*
[x] variáveis (int numero, int pares, int impares, const int LIMITE, int i)
[x] tipagem (int)
[x] constantes (const)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if-else, return)
[x] operadores (módulo %, ++, ==, <=, =)
[x] contadores (variável++)
*/