// Maior de idade: Leia a idade de uma pessoa e mostre "Maior de idade" ou "Menor de idade".

#include <iostream>
using namespace std;

int main()
{
    int idade;
    cout << "Digite a idade: ";
    cin >> idade;

    // Alternativa: Usando If Simples com Early Return (Retorno Antecipado)
    if (idade < 18)
    {
        cout << "Menor de idade." << endl;
        return 0; // Encerra o programa aqui se a condição for verdadeira
    }

    cout << "Maior de idade." << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. If Simples: Tomada de decisão sem a necessidade de um bloco 'else'.
2. Early Return: Técnica de encerrar a função precocemente assim que um critério é satisfeito, evitando o aninhamento excessivo.
3. Fluxo Linear: Estruturação do código de forma que a regra geral fique no final e as exceções sejam tratadas no início.
*/

/*
[x] variáveis (int idade)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if simples)
[x] operadores de comparação (<)
[x] controle de fluxo (return antecipado)
*/
