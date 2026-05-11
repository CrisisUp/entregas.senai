// Triângulos: Leia três lados e classifique em equilátero, isósceles ou escaleno.

#include <iostream>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Digite os três lados do triângulo: ";
    cin >> a >> b >> c;

    // Primeiro verifica se formam um triângulo
    if (a < b + c && b < a + c && c < a + b)
    {
        if (a == b && b == c)
        {
            cout << "Triângulo Equilátero" << endl;
        }
        else if (a == b || b == c || a == c)
        {
            cout << "Triângulo Isósceles" << endl;
        }
        else
        {
            cout << "Triângulo Escaleno" << endl;
        }
    }
    else
    {
        cout << "Estes lados não formam um triângulo." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Condicionais Aninhadas (Nested Ifs): Uso de um bloco 'if' dentro de outro para tratar condições dependentes.
2. Validação Preliminar: Verificação da existência de uma entidade (triângulo) antes de classificá-la.
3. Propriedades Geométricas: Tradução de regras matemáticas para lógica computacional.
*/

/*
[x] variáveis (double a, b, c)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if aninhado)
[x] operadores lógicos (&&, ||)
[x] operadores de comparação (==, <, +)
[x] controle de fluxo (return)
*/
