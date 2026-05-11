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