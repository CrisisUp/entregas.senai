// Contar pares e ímpares: Leia 10 números e mostre quantos foram pares e quantos foram ímpares.

#include <iostream>

using namespace std;

int main()
{
    int numero;
    int pares = 0;   // Contador para números pares
    int impares = 0; // Contador para números ímpares
    const int LIMITE = 10;

    cout << "Digite " << LIMITE << " números inteiros:\n";

    for (int i = 1; i <= LIMITE; i++)
    {
        cout << "Número " << i << ": ";
        cin >> numero;

        // A lógica do módulo: verifica o resto da divisão por 2
        if (numero % 2 == 0)
        {
            pares++; // Incrementa o contador de pares
        }
        else
        {
            impares++; // Incrementa o contador de ímpares
        }
    }

    // Exibição dos resultados
    cout << "\nResultados:" << endl;
    cout << "Total de números pares: " << pares << endl;
    cout << "Total de números ímpares: " << impares << endl;

    return 0;
}