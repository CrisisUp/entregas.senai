// Maior número da sequência: Leia 10 números e mostre qual foi o maior deles.

#include <iostream>
#include <limits> // Para usar o menor valor possível de um double

using namespace std;

int main()
{
    double numero, maior;
    const int TOTAL_NUMEROS = 10;

    cout << "Digite " << TOTAL_NUMEROS << " números para saber qual é o maior:\n";

    // Inicializamos a variável 'maior' com o menor valor que um double pode ter.
    // Isso garante que qualquer número digitado pelo usuário seja maior que o inicial.
    maior = -numeric_limits<double>::infinity();

    for (int i = 1; i <= TOTAL_NUMEROS; i++)
    {
        cout << "Digite o " << i << "º número: ";
        cin >> numero;

        // Estrutura de decisão para atualizar o maior valor
        if (numero > maior)
        {
            maior = numero;
        }
    }

    cout << "\nO maior número digitado foi: " << maior << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Biblioteca '#include <limits>': Fornece informações sobre as propriedades dos tipos de dados.
2. Uso de 'numeric_limits': Técnica para inicializar variáveis com os menores ou maiores valores possíveis.
3. Lógica de comparação (maior valor): Atualização condicional de uma variável para encontrar o extremo de um conjunto.
4. Constantes ('const'): Uso de valores imutáveis para melhorar a legibilidade e manutenção do código.
5. Estrutura de decisão 'if' dentro de laço: Avaliação de condições a cada iteração do programa.
*/

/*
[x] variáveis (int i, const int TOTAL_NUMEROS, double numero, double maior)
[x] tipagem (int, double)
[x] constantes (const)
[x] estrutura de repetição (for)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] operadores (>, <=, ++, =)
[x] lógica de comparação (maior valor)
[x] limites numéricos (numeric_limits)
*/