// Validação com do...while: Peça ao usuário um número entre 1 e 10. Continue pedindo até que ele digite um valor válido.

#include <iostream>

using namespace std;

int main()
{
    int numero;

    // O bloco 'do' executa a ação primeiro
    do
    {
        cout << "Digite um número entre 1 e 10: ";
        cin >> numero;

        // Verifica se o número está fora do intervalo para exibir um aviso
        if (numero < 1 || numero > 10)
        {
            cout << "Valor inválido! Tente novamente." << endl;
        }

    } while (numero < 1 || numero > 10); // Repete enquanto a entrada for INVÁLIDA

    cout << "\nSucesso! Você digitou o número válido: " << numero << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Estrutura de repetição 'do...while': Garante que o bloco de código seja executado pelo menos uma vez antes de testar a condição.
2. Validação de dados: Uso de loops para forçar o usuário a fornecer uma entrada que atenda a critérios específicos.
3. Operadores lógicos (||): Uso do operador 'OU' para combinar múltiplas condições de invalidade.
4. Fluxo de execução: Compreensão da diferença entre testar a condição no início (while) ou no fim (do...while) do laço.
5. Feedback ao usuário: Implementação de mensagens de erro dinâmicas dentro do processo de validação.
*/

/*
[x] variáveis (int numero)
[x] tipagem (int)
[x] estrutura de repetição (do...while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] operadores lógicos (||, <, >, =)
[x] validação de dados
*/