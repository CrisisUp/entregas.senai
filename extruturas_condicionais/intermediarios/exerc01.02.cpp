// Maior entre três números: Leia três números e mostre qual é o maior.

#include <iostream>
#include <algorithm> // Para a função max()

using namespace std;

int main()
{
    double n1, n2, n3;
    cout << "Digite três números: ";
    cin >> n1 >> n2 >> n3;

    // Alternativa: Usando a função max da biblioteca algorithm
    double maior = max({n1, n2, n3});

    cout << "O maior número é: " << maior << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Biblioteca '<algorithm>': Uso de funções prontas para tarefas comuns como encontrar o máximo.
2. Função 'max' com Initializer List: Uso de chaves {} para passar vários argumentos para a função max.
3. Abstração de Lógica: Substituição de estruturas condicionais manuais por funções de alto nível que aumentam a legibilidade.
*/

/*
[x] variáveis (double n1, n2, n3, maior)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] funções de biblioteca (max)
[x] controle de fluxo (return)
*/
