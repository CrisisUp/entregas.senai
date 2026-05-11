// Sistema de Login: Verifique acesso por níveis.

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string u, s;
    cin >> u >> s;

    // Alternativa: Validação separada para fornecer feedback específico
    if (u != "admin" && u != "user")
    {
        cout << "Usuário não encontrado." << endl;
        return 0;
    }

    bool senhaCorreta = (u == "admin" && s == "admin123") || (u == "user" && s == "user123");

    if (senhaCorreta)
    {
        cout << "Bem-vindo, " << u << "!" << endl;
    }
    else
    {
        cout << "Senha incorreta." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Feedback Específico: Distinção entre erro de usuário e erro de senha para melhor experiência do usuário.
2. Uso de Booleanos Complexos: Armazenamento do resultado de uma lógica de validação múltipla em uma única variável 'bool'.
*/

/*
[x] variáveis (string u, s, bool senhaCorreta)
[x] tipagem (string, bool)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else)
[x] operadores lógicos (&&, ||)
[x] operadores de comparação (==, !=)
[x] controle de fluxo (return)
*/
