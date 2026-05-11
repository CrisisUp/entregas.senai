// Inverter um número: Leia um inteiro e mostre seu inverso.

#include <iostream>
#include <string>
#include <algorithm> // Para o reverse

using namespace std;

int main()
{
    string num;
    cout << "Digite um numero: ";
    cin >> num;

    // Inverte a string diretamente
    reverse(num.begin(), num.end());

    cout << "Invertido: " << num << endl;
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Tipo de dado 'string': Manipulação de sequências de caracteres como alternativa para problemas numéricos.
2. Biblioteca '#include <algorithm>': Utilização da função de alto nível 'reverse' para manipulação eficiente de containers.
3. Iteradores (begin/end): Conceito de ponteiros para o início e fim de coleções de dados em C++.
4. Abstração de Problemas: Compreensão de que um problema matemático pode ser resolvido de forma mais simples através de representação de texto.
*/

/*
[x] variáveis (string num)
[x] tipagem (string)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (return)
[x] operadores (=, ., ())
[x] strings (string)
[x] algoritmos (reverse)
[x] iteradores (begin/end)
*/
