// Vogal ou consoante: Leia uma letra e verifique se ela é uma vogal ou consoante.

#include <iostream>
#include <cctype> // Para a função tolower()

using namespace std;

int main()
{
    char letra;
    cout << "Digite uma letra: ";
    cin >> letra;

    // Converte para minúsculo para simplificar a comparação
    letra = tolower(letra);

    if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
    {
        cout << "É uma vogal." << endl;
    }
    else
    {
        cout << "É uma consoante." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Tipo 'char': Armazenamento e manipulação de caracteres individuais.
2. Operadores Lógicos (||): Uso do operador 'OU' para agrupar múltiplas condições que levam ao mesmo resultado.
3. Biblioteca '<cctype>': Introdução a funções de manipulação de caracteres (como tolower).
4. Normalização de Dados: Converter entradas para um padrão antes de processá-las para reduzir a complexidade da lógica.
*/

/*
[x] variáveis (char letra)
[x] tipagem (char)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else)
[x] operadores lógicos (||)
[x] operadores de comparação (==)
[x] manipulação de caracteres (tolower)
[x] controle de fluxo (return)
*/
