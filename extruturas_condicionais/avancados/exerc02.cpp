// Classificação de Triângulos por Ângulos: Leia três ângulos e verifique se formam um triângulo (soma = 180) e classifique em Acutângulo, Retângulo ou Obtusângulo.

#include <iostream>
using namespace std;

int main()
{
    double a1, a2, a3;
    cout << "Digite os três ângulos: ";
    cin >> a1 >> a2 >> a3;

    // Validação geométrica básica
    if (a1 + a2 + a3 == 180 && a1 > 0 && a2 > 0 && a3 > 0)
    {
        if (a1 == 90 || a2 == 90 || a3 == 90)
        {
            cout << "Triângulo Retângulo" << endl;
        }
        else if (a1 > 90 || a2 > 90 || a3 > 90)
        {
            cout << "Triângulo Obtusângulo" << endl;
        }
        else
        {
            cout << "Triângulo Acutângulo" << endl;
        }
    }
    else
    {
        cout << "Não formam um triângulo válido." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Lógica Geométrica: Aplicação do teorema da soma dos ângulos internos.
2. Condicionais de Propriedade: Classificação baseada na existência de ângulos retos ou obtusos.
3. Validação de Domínio: Garantia de que ângulos não sejam nulos ou negativos.
*/

/*
[x] variáveis (double a1, a2, a3)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if aninhado)
[x] operadores lógicos (&&, ||)
[x] operadores de comparação (==, >, +)
[x] controle de fluxo (return)
*/
