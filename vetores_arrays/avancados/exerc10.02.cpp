// Rotação de Vetor: Rotacione elementos usando a STL.

#include <iostream>
#include <vector>
#include <algorithm> // Para std::rotate

using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50};
    int k = 2;

    // Alternativa: Usando std::rotate da STL
    // Note: rotate(first, middle, last) faz o elemento 'middle' se tornar o novo 'first'
    // Para rotacionar para a direita K vezes, o novo primeiro elemento será v.end() - k
    rotate(v.rbegin(), v.rbegin() + k, v.rend());

    cout << "Vetor rotacionado (STL): ";
    for (int x : v) cout << x << " ";
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Algoritmo 'std::rotate': Movimentação em bloco de elementos de forma eficiente e segura.
2. Iteradores Reversos (rbegin/rend): Uso de iteradores que percorrem o container de trás para frente.
3. Lógica de Ponto Médio: Entendimento de como o parâmetro 'middle' define o novo início da sequência.
*/

/*
[x] variáveis (vector<int> v, int k)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] algoritmos (std::rotate)
[x] iteradores reversos (rbegin, rend)
[x] saída de dados (cout)
[x] operadores (+, =)
[x] controle de fluxo (return)
*/
