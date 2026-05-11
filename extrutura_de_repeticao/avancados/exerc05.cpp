// Triângulo de Floyd: Leia um número N de linhas e imprima o Triângulo de Floyd.
// Exemplo (N=4):
// 1
// 2 3
// 4 5 6
// 7 8 9 10

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int n, numero = 1;

    cout << "Digite o número de linhas para o Triângulo de Floyd: ";
    cin >> n;

    // Laço externo para controlar as linhas
    for (int i = 1; i <= n; i++)
    {
        // Laço interno para controlar os números em cada linha
        for (int j = 1; j <= i; j++)
        {
            cout << setw(3) << numero << " ";
            numero++;
        }
        cout << endl; // Quebra de linha ao fim de cada nível
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Laços Aninhados: Uso de um laço dentro de outro para gerar estruturas bidimensionais.
2. Variável de Estado Global: Uso de um contador (numero) que persiste entre as iterações dos laços internos e externos.
3. Formatação (setw): Uso de largura de campo para garantir que o triângulo mantenha seu alinhamento visual.
4. Lógica de Triângulo: Compreensão de como o limite do laço interno (j <= i) cria o formato triangular.
*/

/*
[x] variáveis (int n, int numero, int i, int j)
[x] tipagem (int)
[x] laços aninhados (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] formatação (setw)
[x] operadores (<=, ++, =)
[x] controle de fluxo (return)
*/
