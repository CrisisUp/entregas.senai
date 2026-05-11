// Média de N notas: Leia quantas notas serão digitadas (N) e depois leia as N notas. Mostre a média.

#include <iostream>
#include <iomanip> // Manipula a formatação da saída (casas decimais)

using namespace std;

int main()
{
    // Declaração de variáveis
    // 'notas' armazena a quantidade (inteiro)
    // 'soma' inicializada em 0.0 para evitar lixo de memória e permitir acumulação precisa
    int notas;
    double nota, soma = 0.0, media;

    cout << "Quantas notas você deseja digitar? ";
    cin >> notas;

    // Validação de segurança: impede cálculos impossíveis ou divisão por zero
    if (notas <= 0)
    {
        cout << "Erro: A quantidade de notas deve ser maior que zero." << endl;
        return 1; // Retorna código de erro para o sistema operacional
    }

    // Estrutura de repetição: executa o bloco a quantidade de 'notas' vezes
    for (int i = 1; i <= notas; i++)
    {
        cout << "Digite a nota " << i << ": ";
        cin >> nota;
        soma += nota;
    }

    // Cálculo da média aritmética simples
    media = soma / notas;

    // Formatação da saída:
    // 'fixed' força o ponto fixo e 'setprecision(2)' define duas casas decimais
    cout << fixed << setprecision(2);
    cout << "\nA média das " << notas << " notas é: " << media << endl;

    return 0; // Indica que o programa finalizou com sucesso
}