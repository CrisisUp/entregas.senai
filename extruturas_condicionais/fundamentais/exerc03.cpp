// Positivo, negativo ou zero: Leia um número e classifique-o nessas três categorias.

#include <iostream>
using namespace std;

int main()
{
    double numero;
    cout << "Digite um número: ";
    cin >> numero;

    if (numero > 0)
    {
        cout << "O número é positivo." << endl;
    }
    else if (numero < 0)
    {
        cout << "O número é negativo." << endl;
    }
    else
    {
        cout << "O número é zero." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Estrutura condicional 'if-else if-else': Permite testar múltiplas condições exclusivas em sequência.
2. Tipagem 'double': Uso de números de ponto flutuante para aceitar valores decimais.
3. Lógica de Tricotomia: Classificação de um valor real em uma de três categorias mutuamente excludentes.
4. Operadores de comparação (> e <): Verificação de magnitude em relação ao ponto neutro (zero).
*/

/*
[x] variáveis (double numero)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores de comparação (>, <)
[x] controle de fluxo (return)
*/
