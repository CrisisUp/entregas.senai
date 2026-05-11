// Vogal ou consoante: Leia uma letra e verifique se ela é uma vogal ou consoante.

#include <iostream>
using namespace std;

int main()
{
    char letra;
    cout << "Digite uma letra: ";
    cin >> letra;

    // Alternativa: Usando switch para selecionar vogais
    switch (letra)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        cout << "Vogal" << endl;
        break;
    default:
        cout << "Consoante" << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Switch-Case Fall-through: Agrupamento de vários casos que devem executar o mesmo bloco de código.
2. Caso Padrão (default): Definição de uma ação para quando nenhuma das condições específicas for atendida.
3. Comparação Literal: Uso de switch para comparar caracteres individuais de forma limpa e organizada.
*/

/*
[x] variáveis (char letra)
[x] tipagem (char)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (switch-case)
[x] controle de fluxo (break, default, return)
*/
