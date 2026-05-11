// Par ou ímpar: Leia um número inteiro e diga se ele é par ou ímpar.

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int numero;
    cout << "Digite um número inteiro: ";
    cin >> numero;

    // Alternativa: Usando o operador ternário para uma decisão compacta
    string resultado = (numero % 2 == 0) ? "par" : "impar";

    cout << "O número é " << resultado << "." << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operador Ternário (?:): Uma forma compacta de escrever um if-else em uma única linha.
2. Atribuição Condicional: Uso do resultado de uma expressão lógica para definir o valor de uma variável.
3. Tipo 'string': Uso de cadeias de caracteres para armazenar palavras ou frases.
4. Simplificação de Código: Compreensão de como reduzir a verbosidade sem perder a clareza.
*/

/*
[x] variáveis (int numero, string resultado)
[x] tipagem (int, string)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operador ternário (?:)
[x] operadores (módulo %, ==, =)
[x] controle de fluxo (return)
*/
