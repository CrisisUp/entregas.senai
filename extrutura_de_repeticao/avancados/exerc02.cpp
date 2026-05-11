// Verificar se é primo: Leia um número e diga se ele é primo. Um número é primo quando só é divisível por 1 e por ele mesmo.

#include <iostream>
#include <cmath> // Necessário para a função sqrt()

using namespace std;

int main()
{
    int numero;
    bool ehPrimo = true;

    cout << "Digite um número inteiro: ";
    cin >> numero;

    // Casos especiais: números menores ou iguais a 1 não são primos
    if (numero <= 1)
    {
        ehPrimo = false;
    }
    else
    {
        // Otimização: verificamos apenas até a raiz quadrada do número
        // Se não houver divisor até a raiz, não haverá depois dela
        int limite = sqrt(numero);

        for (int i = 2; i <= limite; i++)
        {
            if (numero % i == 0)
            {
                ehPrimo = false; // Encontrou um divisor, não é primo
                break;           // Interrompe o laço imediatamente
            }
        }
    }

    if (ehPrimo)
    {
        cout << "O número " << numero << " é primo." << endl;
    }
    else
    {
        cout << "O número " << numero << " não é primo." << endl;
    }

    return 0;
}