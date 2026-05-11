// Cálculo de IMC: Leia peso e altura, classifique.

#include <iostream>
using namespace std;

int main()
{
    double p, a;
    cin >> p >> a;
    double imc = p / (a * a);

    // Alternativa: Usando o operador ternário aninhado (menos legível, mas didático para ver a estrutura)
    string status = (imc < 18.5) ? "Abaixo" :
                    (imc < 25.0) ? "Normal" :
                    (imc < 30.0) ? "Sobrepeso" : "Obesidade";

    cout << "IMC: " << imc << " Status: " << status << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Operador Ternário Aninhado: Compreensão de como encadear decisões em uma única expressão.
2. Variáveis de Texto: Uso de strings para capturar o estado final de uma lógica de classificação.
*/

/*
[x] variáveis (double p, a, imc, string status)
[x] tipagem (double, string)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] operador ternário aninhado (?:)
[x] operadores (/, *, <)
[x] controle de fluxo (return)
*/
