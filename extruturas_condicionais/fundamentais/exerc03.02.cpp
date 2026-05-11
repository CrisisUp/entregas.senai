// Positivo, negativo ou zero: Leia um número e classifique-o nessas três categorias.

#include <iostream>
using namespace std;

int main()
{
    int numero;
    cout << "Digite um número inteiro: ";
    cin >> numero;

    // Alternativa: Usando o sinal do número para mapear categorias (Signum function simplificada)
    // -1 para negativo, 0 para zero, 1 para positivo
    int sinal = (numero > 0) - (numero < 0);

    switch (sinal)
    {
    case 1:
        cout << "Positivo" << endl;
        break;
    case -1:
        cout << "Negativo" << endl;
        break;
    case 0:
        cout << "Zero" << endl;
        break;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Expressões Booleanas em Aritmética: No C++, true é 1 e false é 0, permitindo cálculos lógicos.
2. Estrutura 'switch-case': Uma forma de selecionar um bloco de código entre várias opções baseada no valor de uma expressão inteira.
3. Comando 'break' no switch: Necessário para evitar que a execução continue nos casos seguintes ("fall-through").
4. Lógica de Mapeamento: Conversão de uma condição complexa em um valor discreto para simplificar a decisão.
*/

/*
[x] variáveis (int numero, int sinal)
[x] tipagem (int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (switch-case)
[x] operadores (-, >, <)
[x] controle de fluxo (break, return)
*/
