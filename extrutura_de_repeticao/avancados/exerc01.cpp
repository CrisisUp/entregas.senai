// Sequência de Fibonacci: Leia um N e mostre os primeiros N termos de Fibonacci (0, 1, 1, 2, 3, 5, 8, 13...).

#include <iostream>

using namespace std;

int main()
{
    int n;
    long long t1 = 0, t2 = 1, proximoTermo = 0;

    cout << "Quantos termos da sequência de Fibonacci você deseja ver? ";
    cin >> n;

    cout << "Sequência de Fibonacci: ";

    for (int i = 1; i <= n; i++)
    {
        // Mostra o termo atual
        if (i == 1)
        {
            cout << t1;
            continue;
        }
        if (i == 2)
        {
            cout << ", " << t2;
            continue;
        }

        // Calcula o próximo termo somando os dois anteriores
        proximoTermo = t1 + t2;

        // Atualiza as variáveis para a próxima rodada (Deslocamento)
        t1 = t2;
        t2 = proximoTermo;

        cout << ", " << proximoTermo;
    }

    cout << endl;

    return 0;
}