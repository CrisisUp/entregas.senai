// Triângulos: Leia três lados e classifique.

#include <iostream>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Lados: ";
    cin >> a >> b >> c;

    // Alternativa: Validação com Early Return e verificação simplificada
    if (!(a < b + c && b < a + c && c < a + b))
    {
        cout << "Inválido" << endl;
        return 1;
    }

    // Usando contagem de lados iguais
    int iguais = (a == b) + (b == c) + (a == c);

    if (iguais == 3) cout << "Equilátero" << endl;
    else if (iguais == 1) cout << "Isósceles" << endl;
    else cout << "Escaleno" << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operador de Negação (!): Inversão de uma condição lógica.
2. Truque de Contagem Booleana: Soma de resultados de comparações (true=1) para categorizar estados.
3. Tratamento de Erro: Uso de código de retorno diferente de zero (return 1) para indicar falha na validação.
*/

/*
[x] variáveis (double a, b, c, int iguais)
[x] tipagem (double, int)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operadores de comparação (==, <)
[x] operadores lógicos (!, &&)
[x] controle de fluxo (return antecipado)
*/
