// Aprovação escolar: Leia a média de um aluno e diga se ele está "Aprovado" (>= 7), "Recuperação" (entre 5 e 6.9) ou "Reprovado".

#include <iostream>
using namespace std;

int main()
{
    double media;
    cout << "Digite a média: ";
    cin >> media;

    // Alternativa: Múltiplas faixas de valores
    if (media >= 7.0)
    {
        cout << "Aprovado" << endl;
    }
    else if (media >= 5.0)
    {
        cout << "Recuperação" << endl;
    }
    else
    {
        cout << "Reprovado" << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Hierarquia de Condições: Verificação de faixas de valores da mais restritiva para a mais abrangente.
2. Lógica de Intervalos: Entendimento implícito de que se o primeiro 'if' falhou, o valor já é menor que 7.0.
3. Decisão Multicaminho: Uso de else if para tratar um terceiro cenário (recuperação).
*/

/*
[x] variáveis (double media)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores de comparação (>=)
[x] controle de fluxo (return)
*/
