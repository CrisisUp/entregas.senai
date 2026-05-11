// Pontas do Vetor: Use os métodos front() e back() do std::vector.

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {100, 200, 300, 400, 500};

    // Alternativa: Usando métodos semânticos para acessar extremidades
    cout << "Primeiro (front): " << v.front() << endl;
    cout << "Último (back): " << v.back() << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Métodos Semânticos: Uso de front() e back() para aumentar a legibilidade do código.
2. Abstração de Índices: Redução de erros de "off-by-one" (erros de limite) ao evitar o cálculo manual de N-1.
*/

/*
[x] variáveis (vector<int> v)
[x] tipagem (vector, int)
[x] containers (std::vector)
[x] métodos de container (front, back)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
