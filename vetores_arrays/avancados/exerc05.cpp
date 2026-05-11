// Vetor Palíndromo: Leia um vetor de 5 números e verifique se ele é um palíndromo (lido da mesma forma de trás para frente).

#include <iostream>

using namespace std;

int main()
{
    int v[5];
    bool ehPalindromo = true;

    cout << "Digite 5 números: ";
    for (int i = 0; i < 5; i++) cin >> v[i];

    // Lógica de simetria
    for (int i = 0; i < 5 / 2; i++)
    {
        if (v[i] != v[4 - i])
        {
            ehPalindromo = false;
            break;
        }
    }

    if (ehPalindromo) cout << "O vetor é um palíndromo." << endl;
    else cout << "O vetor NÃO é um palíndromo." << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Lógica de Simetria: Comparação de elementos em posições espelhadas (i vs tamanho-1-i).
2. Otimização de Iteração: Percorrimento de apenas metade do vetor para validar a simetria total.
3. Verificação de Integridade: Uso de flags para validar propriedades estruturais da coleção.
*/

/*
[x] variáveis (int v[5], bool ehPalindromo, int i)
[x] tipagem (int, bool)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] estrutura condicional (if-else, break)
[x] operadores (!=, -, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
