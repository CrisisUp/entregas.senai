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

/*
Recursos aprendidos neste exercício:
1. Biblioteca '#include <iomanip>': Utilizada para manipular a formatação da saída de dados.
2. Formatação decimal: Uso de 'fixed' e 'setprecision(n)' para controlar o número de casas decimais.
3. Acumulação de valores: Lógica de somar valores em uma variável (soma += nota) dentro de um laço.
4. Validação de entrada: Verificação de condições iniciais (notas <= 0) para evitar erros de execução.
5. Tipos de dados ponto flutuante: Uso de 'double' para garantir precisão em cálculos de média.
6. Dinamicidade: O número de iterações do laço 'for' é definido pelo usuário em tempo de execução.
*/

/*
[x] variáveis (int notas, int i, double nota, double soma, double media)
[x] tipagem (int, double)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] operadores (/, +=, <=, ++)
[x] formatação de saída (iomanip)
[x] acumuladores (soma += valor)
*/