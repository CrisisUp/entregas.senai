// Sistema de Login: Leia usuário e senha e verifique o acesso. Usuário 'admin' tem acesso total, 'user' tem acesso limitado, outros são negados.

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string usuario, senha;

    cout << "Usuário: ";
    cin >> usuario;
    cout << "Senha: ";
    cin >> senha;

    if (usuario == "admin" && senha == "admin123")
    {
        cout << "Acesso Administrativo Concedido." << endl;
        cout << "1. Gerenciar Usuários\n2. Ver Relatórios\n3. Sair" << endl;
    }
    else if (usuario == "user" && senha == "user123")
    {
        cout << "Acesso de Usuário Concedido." << endl;
        cout << "1. Ver Perfil\n2. Sair" << endl;
    }
    else
    {
        cout << "Acesso Negado. Usuário ou senha incorretos." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Comparação de Strings: Uso do operador '==' para validar cadeias de caracteres (textos).
2. Segurança Básica: Implementação de lógica de autenticação com múltiplos perfis de acesso.
3. Menus Dinâmicos: Exibição de opções diferentes baseadas no nível de permissão do usuário.
*/

/*
[x] variáveis (string usuario, senha)
[x] tipagem (string)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores lógicos (&&)
[x] operadores de comparação (==)
[x] controle de fluxo (return)
*/
