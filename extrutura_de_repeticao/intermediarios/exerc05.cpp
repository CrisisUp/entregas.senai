// Fatorial: Leia um número N e calcule seu fatorial (N! = 1 × 2 × 3 × ... × N).

#include <iostream>

using namespace std;

int main()
{
    int n;
    // Vamos usar 'long long' porque o fatorial cresce muito rápido.
    // Um 'int' comum transbordaria (overflow) já no fatorial de 13.
    long long fatorial = 1;

    cout << "Digite um número inteiro não negativo: ";
    cin >> n;

    // Validação para números negativos (fatorial não definido para negativos)
    if (n < 0)
    {
        cout << "Erro: Não existe fatorial de número negativo." << endl;
        return 1;
    }

    // O fatorial de 0 e 1 valem 1. O laço lidará com isso se n > 1.
    for (int i = 1; i <= n; i++)
    {
        fatorial *= i; // fatorial = fatorial * i
    }

    cout << n << "! = " << fatorial << endl;

    return 0;
}