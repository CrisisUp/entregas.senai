// Inverter um número: Leia um inteiro (ex: 1234) e mostre seu inverso (4321), usando apenas operações matemáticas (% e /), sem converter para string.

#include <iostream>

using namespace std;

int main()
{
    int numero, invertido = 0, resto;

    cout << "Digite um número inteiro: ";
    cin >> numero;

    // Guardamos o original caso precise exibir depois,
    // pois a variável 'numero' será modificada no laço.
    int original = numero;

    while (numero != 0)
    {
        resto = numero % 10;                // 1. Isola o último dígito (Ex: 1234 % 10 = 4)
        invertido = invertido * 10 + resto; // 2. "Empurra" o número atual para a esquerda e soma o resto
        numero = numero / 10;               // 3. Remove o último dígito (Ex: 1234 / 10 = 123)
    }

    cout << "O inverso de " << original << " é: " << invertido << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Decomposição Numérica: Uso de operadores matemáticos (`%` e `/`) para isolar e remover dígitos de um número.
2. Construção de Números: Lógica de multiplicar por 10 para "deslocar" casas decimais para a esquerda.
3. Estrutura de repetição 'while': Ideal para situações onde o número de iterações depende de uma condição que se altera dinamicamente (número chegar a zero).
4. Preservação de Estado: Cópia do valor original de uma variável antes que ela seja consumida pelo algoritmo.
5. Manipulação Matemática: Técnica de inversão de valores sem o uso de estruturas de dados auxiliares ou conversão de tipos (strings).
*/

/*
[x] variáveis (int numero, int invertido, int resto, int original)
[x] tipagem (int)
[x] estrutura de repetição (while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (return)
[x] operadores (divisão /, módulo %, !=, *, +, =)
[x] lógica matemática
*/