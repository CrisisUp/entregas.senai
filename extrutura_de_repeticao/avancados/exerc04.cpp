// Inverter um número: Leia um inteiro (ex: 1234) e mostre seu inverso (4321), usando apenas operações matemáticas (% e /), sem converter para string.

#include <iostream>

using namespace std;

int main()
{
    int numero, invertido = 0, resto;

    cout << "Digite um número inteiro: ";
    cin >> numero;

    // Guardamos o original caso precise exibir depois,
    // pois a variável 'numero' será modificada no laço.
    int original = numero;

    while (numero != 0)
    {
        resto = numero % 10;                // 1. Isola o último dígito (Ex: 1234 % 10 = 4)
        invertido = invertido * 10 + resto; // 2. "Empurra" o número atual para a esquerda e soma o resto
        numero = numero / 10;               // 3. Remove o último dígito (Ex: 1234 / 10 = 123)
    }

    cout << "O inverso de " << original << " é: " << invertido << endl;

    return 0;
}