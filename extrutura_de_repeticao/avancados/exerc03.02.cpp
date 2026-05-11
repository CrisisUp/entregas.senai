// Tabela de multiplicação completa (loops aninhados): Imprima a tabuada de 1 a 10 em formato de tabela.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    for (int i = 1; i <= 100; i++)
    {
        // Calcula linha e coluna baseada no índice i
        int linha = (i - 1) / 10 + 1;
        int coluna = (i - 1) % 10 + 1;

        cout << setw(4) << linha * coluna;

        if (i % 10 == 0)
            cout << endl; // Quebra linha a cada 10 números
    }
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Mapeamento 1D para 2D: Lógica matemática para converter um índice linear de um laço único em coordenadas de linha e coluna.
2. Operadores de divisão e módulo: Uso de '/' e '%' para calcular as posições relativas dentro de uma estrutura tabular.
3. Simulação de aninhamento: Execução de tarefas que normalmente usariam laços aninhados através de um único controle de iteração.
4. Manipulador 'setw': Uso da biblioteca `<iomanip>` para garantir o alinhamento visual dos elementos da tabela.
*/

/*
[x] variáveis (int i, int linha, int coluna)
[x] tipagem (int)
[x] estrutura de repetição (for)
[x] controle de fluxo (if, return)
[x] operadores (/, %, ==, +, -, <=, =)
[x] saída de dados (cout)
[x] formatação de saída (iomanip/setw)
*/
