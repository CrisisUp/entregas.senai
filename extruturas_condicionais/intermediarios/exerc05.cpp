// Cálculo de IMC: Leia peso e altura, calcule o IMC e classifique (Abaixo do peso, Ideal, Sobrepeso, etc).

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double peso, altura, imc;

    cout << "Digite seu peso (kg): ";
    cin >> peso;
    cout << "Digite sua altura (m): ";
    cin >> altura;

    imc = peso / (altura * altura);

    cout << fixed << setprecision(2);
    cout << "Seu IMC é: " << imc << " - ";

    if (imc < 18.5) cout << "Abaixo do peso" << endl;
    else if (imc < 25.0) cout << "Peso normal" << endl;
    else if (imc < 30.0) cout << "Sobrepeso" << endl;
    else if (imc < 35.0) cout << "Obesidade Grau I" << endl;
    else if (imc < 40.0) cout << "Obesidade Grau II" << endl;
    else cout << "Obesidade Grau III" << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Cálculo de Índice: Implementação de fórmulas de saúde em código.
2. Faixas de Classificação: Uso de uma sequência de 'else if' para mapear um valor contínuo em categorias discretas.
3. Precisão na Saída: Uso de 'fixed' e 'setprecision' para exibir o índice de forma profissional.
*/

/*
[x] variáveis (double peso, altura, imc)
[x] tipagem (double)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] estrutura condicional (if-else if-else)
[x] operadores aritméticos (*, /)
[x] operadores de comparação (<)
[x] formatação de saída (iomanip)
[x] controle de fluxo (return)
*/
