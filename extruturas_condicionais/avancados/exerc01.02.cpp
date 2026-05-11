// Cálculo de IRRF: Leia o salário e calcule o imposto.

#include <iostream>
using namespace std;

int main()
{
    double s;
    cin >> s;

    // Alternativa: Usando o operador ternário para determinar a alíquota e a dedução
    // Nota: Esta abordagem é menos legível para fórmulas complexas, mas útil para ver a flexibilidade do operador.
    double aliq = (s <= 1903.98) ? 0.0 : (s <= 2826.65) ? 0.075 : (s <= 3751.05) ? 0.15 : (s <= 4664.68) ? 0.225 : 0.275;
    double deduc = (s <= 1903.98) ? 0.0 : (s <= 2826.65) ? 142.80 : (s <= 3751.05) ? 354.80 : (s <= 4664.68) ? 636.13 : 869.36;

    double imp = (s * aliq) - deduc;
    if (imp < 0) imp = 0;

    cout << "IRRF: " << imp << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Decomposição de Fórmulas: Separação de alíquota e dedução em variáveis distintas usando ternários.
2. Aninhamento de Operadores Ternários: Entendimento da ordem de avaliação em cadeias de interrogação.
*/

/*
[x] variáveis (double s, aliq, deduc, imp)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operador ternário aninhado (?:)
[x] operadores (*, -, <=, <, =)
[x] controle de fluxo (return)
*/
