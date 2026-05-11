// Aprovação escolar: Leia a média de um aluno e diga se ele está "Aprovado" (>= 7) ou "Reprovado".

#include <iostream>
using namespace std;

int main()
{
    double media;
    cout << "Digite a média do aluno: ";
    cin >> media;

    if (media >= 7.0)
    {
        cout << "Aprovado!" << endl;
    }
    else
    {
        cout << "Reprovado." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Condição de Limiar (Threshold): Uso de um valor fixo (7.0) para determinar o estado de um sistema.
2. Decisão Binária: Aplicação do if-else para classificar um desempenho em duas categorias distintas.
3. Uso de decimais em comparações: Prática de comparar tipos double com literais de ponto flutuante.
*/

/*
[x] variáveis (double media)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else)
[x] operadores de comparação (>=)
[x] controle de fluxo (return)
*/
