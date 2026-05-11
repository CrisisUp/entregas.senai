// Média de Notas: Use inicialização por lista e cálculo direto.

#include <iostream>

using namespace std;

int main()
{
    // Alternativa: Inicialização direta e acesso manual aos índices
    double n[] = {7.5, 8.0, 6.5};

    double media = (n[0] + n[1] + n[2]) / 3;

    cout << "Média aritmética: " << media << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Acesso Direto: Manipulação de elementos específicos via constantes numéricas nos colchetes.
2. Inferência de Tamanho: Arrays estáticos sem tamanho explícito baseados na lista de inicialização.
3. Expressões Aritméticas: Uso de elementos de vetor como operandos em fórmulas matemáticas comuns.
*/

/*
[x] variáveis (double n[], double media)
[x] tipagem (double)
[x] vetores (arrays estáticos)
[x] operadores (+, /, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
