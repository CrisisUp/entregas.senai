// Média de N notas: Leia quantas notas serão digitadas (N) e depois leia as N notas. Mostre a média.

#include <iostream>
#include <vector>
#include <numeric> // Para std::accumulate

using namespace std;

int main()
{
    int n;
    cout << "Quantas notas? ";
    cin >> n;

    if (n <= 0)
        return 1;

    vector<double> notas(n);
    int i = 0;

    // Alternativa: Usando while e armazenando em um vector
    while (i < n)
    {
        cout << "Digite a nota " << i + 1 << ": ";
        cin >> notas[i];
        i++;
    }

    // Usando um algoritmo pronto para somar (mais moderno)
    double soma = accumulate(notas.begin(), notas.end(), 0.0);
    cout << "Media: " << soma / n << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Biblioteca '#include <vector>': Uso de containers dinâmicos para armazenar coleções de dados.
2. Biblioteca '#include <numeric>': Acesso a algoritmos numéricos como 'std::accumulate'.
3. Algoritmo 'accumulate': Forma moderna e eficiente de somar todos os elementos de um container.
4. Estrutura de repetição 'while': Alternativa ao 'for', útil quando o controle da variável de iteração é manual.
5. Abstração de dados: Uso de iteradores (begin, end) para percorrer coleções de forma genérica.
*/

/*
[x] variáveis (int n, int i, double soma, vector<double> notas)
[x] tipagem (int, double)
[x] estrutura de repetição (while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] operadores (/, +, =, <, ++)
[x] containers (vector)
[x] algoritmos (accumulate)
*/