// Validação com do...while: Peça ao usuário um número entre 1 e 10. Continue pedindo até que ele digite um valor válido.

#include <iostream>

using namespace std;

int main()
{
    int numero;

    // Alternativa: Usando um laço infinito com interrupção manual
    while (true)
    {
        cout << "Digite um número entre 1 e 10: ";
        cin >> numero;

        // Condição de saída: se o número for válido, interrompemos o laço
        if (numero >= 1 && numero <= 10)
        {
            break; // Sai do while imediatamente
        }

        cout << "Valor inválido! Tente novamente." << endl;
    }

    cout << "\nSucesso! Você digitou o número válido: " << numero << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Laço Infinito Controlado: Uso de 'while (true)' para criar repetições que dependem de uma condição interna de saída.
2. Comando 'break': Técnica para interromper forçadamente um laço de repetição assim que um objetivo é alcançado.
3. Operadores Lógicos (&&): Uso do operador 'E' para validar se um valor pertence a um intervalo fechado [1, 10].
4. Fluxo de Controle Alternativo: Comparação entre a lógica de persistir no erro (exercício principal) vs. focar no sucesso para sair do laço.
*/

/*
[x] variáveis (int numero)
[x] tipagem (int)
[x] estrutura de repetição (while infinito)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, break, return)
[x] operadores lógicos (&&, >=, <=, =)
[x] validação de dados
*/
