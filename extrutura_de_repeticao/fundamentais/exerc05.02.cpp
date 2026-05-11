// Soma de 1 a 100: Calcule e mostre a soma de todos os números inteiros de 1 a 100.

#include <iostream>
using namespace std;

int main()
{
    int n = 100;

    // Alternativa: Usando a fórmula da Soma de Gauss (S = (n * (n + 1)) / 2)
    // Uma abordagem matemática que elimina a necessidade de laços de repetição.
    int soma = (n * (n + 1)) / 2;

    cout << "A soma dos números de 1 a 100 (via fórmula) é: " << soma << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Otimização matemática: Substituição de laços (O(n)) por fórmulas diretas (O(1)) para ganho de performance.
2. Uso de parênteses: Garantia da precedência das operações aritméticas em expressões complexas.
3. Lógica de problema: Compreensão de que repetições nem sempre são o caminho mais eficiente para resolver problemas matemáticos.
*/

/*
[x] variáveis (int n, int soma)
[x] tipagem (int)
[x] saída de dados (cout)
[x] operadores (*, +, /, =)
[x] lógica matemática (Soma de Gauss)
[x] controle de fluxo (return)
*/
