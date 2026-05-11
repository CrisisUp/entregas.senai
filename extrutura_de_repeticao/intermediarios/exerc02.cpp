// Maior número da sequência: Leia 10 números e mostre qual foi o maior deles.

#include <iostream>
#include <limits> // Para usar o menor valor possível de um double

using namespace std;

int main()
{
    double numero, maior;
    const int TOTAL_NUMEROS = 10;

    cout << "Digite " << TOTAL_NUMEROS << " números para saber qual é o maior:\n";

    // Inicializamos a variável 'maior' com o menor valor que um double pode ter.
    // Isso garante que qualquer número digitado pelo usuário seja maior que o inicial.
    maior = -numeric_limits<double>::infinity();

    for (int i = 1; i <= TOTAL_NUMEROS; i++)
    {
        cout << "Digite o " << i << "º número: ";
        cin >> numero;

        // Estrutura de decisão para atualizar o maior valor
        if (numero > maior)
        {
            maior = numero;
        }
    }

    cout << "\nO maior número digitado foi: " << maior << endl;

    return 0;
}