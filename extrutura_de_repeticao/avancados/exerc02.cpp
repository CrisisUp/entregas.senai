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

/*
Recursos aprendidos neste exercício:
1. Biblioteca '#include <cmath>': Utilizada para funções matemáticas complexas, como a raiz quadrada ('sqrt').
2. Otimização de Algoritmos: Redução do número de iterações (de N para raiz de N) para melhorar a performance.
3. Uso de 'break': Comando para interromper a execução do laço assim que a condição de parada lógica for atingida.
4. Tipo booleano ('bool'): Uso de variáveis de estado (true/false) para controlar a lógica de decisão final.
5. Casos de Borda: Tratamento de entradas específicas (números <= 1) que fogem à regra geral do algoritmo.
*/

/*
[x] variáveis (int numero, int i, int limite, bool ehPrimo)
[x] tipagem (int, bool)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if-else, break, return)
[x] operadores (módulo %, <=, ++, ==, =)
[x] biblioteca math (sqrt)
[x] otimização
*/