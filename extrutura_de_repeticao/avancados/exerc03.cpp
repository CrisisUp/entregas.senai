// Tabela de multiplicação completa (loops aninhados): Imprima a tabuada de 1 a 10 em formato de tabela (10 linhas × 10 colunas), usando dois for aninhados.

#include <iostream>
#include <iomanip> // Necessário para usar o 'setw' (ajuste de largura)

using namespace std;

int main()
{
    cout << "      TABUADA DE 1 A 10" << endl;
    cout << "-----------------------------------------" << endl;

    // Laço externo: controla a linha (o primeiro número da multiplicação)
    for (int i = 1; i <= 10; i++)
    {

        // Laço interno: controla a coluna (o segundo número da multiplicação)
        for (int j = 1; j <= 10; j++)
        {
            // 'setw(4)' reserva um espaço de 4 caracteres para cada número.
            // Isso impede que a tabela fique "torta" quando os números passam de 1 para 2 dígitos.
            cout << setw(4) << i * j;
        }

        // Após terminar todas as colunas de uma linha, pula para a próxima linha
        cout << endl;
    }

    cout << "-----------------------------------------" << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Laços de repetição aninhados (Nested Loops): Uso de um laço dentro de outro para processar dados em múltiplas dimensões (linhas e colunas).
2. Manipulador 'setw(n)': Função da biblioteca `<iomanip>` para definir a largura do campo de saída, garantindo o alinhamento de tabelas.
3. Lógica de Matriz: Representação visual de dados tabulares através do controle de quebras de linha no laço externo.
4. Interface de console: Criação de cabeçalhos e separadores visuais para melhor legibilidade do output.
5. Multiplicação incremental: Geração dinâmica de valores baseada nos índices dos laços (i * j).
*/

/*
[x] variáveis (int i, int j)
[x] tipagem (int)
[x] laços aninhados (for)
[x] saída de dados (cout)
[x] controle de fluxo (return)
[x] operadores (*, <=, ++, =)
[x] formatação de saída (iomanip/setw)
*/