// Triângulo de Floyd: Leia um número N de linhas e imprima o Triângulo de Floyd.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int n;
    cout << "Digite o número de linhas: ";
    cin >> n;

    int totalNumeros = (n * (n + 1)) / 2;
    int numeroAtual = 1;
    int linhaAtual = 1;
    int numerosNaLinha = 0;

    // Alternativa: Usando um único laço while para controlar a estrutura
    while (numeroAtual <= totalNumeros)
    {
        cout << setw(3) << numeroAtual << " ";
        numeroAtual++;
        numerosNaLinha++;

        // Quando atingimos a quantidade de números da linha atual, quebramos a linha
        if (numerosNaLinha == linhaAtual)
        {
            cout << endl;
            linhaAtual++;
            numerosNaLinha = 0;
        }
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Abstração de Laços: Simulação de comportamento de laços aninhados usando um único laço 'while' com controle de estado.
2. Lógica de Quebra Condicional: Uso de contadores auxiliares (numerosNaLinha) para decidir o momento exato de mudar de linha.
3. Cálculo de Totalidade: Uso da fórmula da soma de Gauss para prever o número final de iterações necessárias.
4. Controle de Fluxo: Gestão complexa de múltiplas variáveis de estado dentro de um ciclo único.
*/

/*
[x] variáveis (int n, int totalNumeros, int numeroAtual, int linhaAtual, int numerosNaLinha)
[x] tipagem (int)
[x] estrutura de repetição (while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] operadores (<=, ++, ==, =, *, +, /)
[x] formatação (setw)
*/
