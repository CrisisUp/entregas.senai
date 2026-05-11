// Maior número da sequência: Leia 10 números e mostre qual foi o maior deles.

#include <iostream>
using namespace std;

int main()
{
    double numero, maior;
    int contador = 1;

    cout << "Digite o 1º numero: ";
    cin >> maior; // O primeiro numero ja e o maior ate agora

    do
    {
        contador++;
        cout << "Digite o " << contador << "º numero: ";
        cin >> numero;
        if (numero > maior)
            maior = numero;
    } while (contador < 10);

    cout << "Maior: " << maior << endl;
    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Estrutura de repetição 'do...while': Executa o bloco de código e depois testa a condição de parada.
2. Lógica de inicialização: Atribuição do primeiro valor lido como o "maior" inicial para simplificar comparações posteriores.
3. Incremento manual: Controle total sobre o contador de iterações dentro do escopo do laço.
4. Fluxo de controle: Uso de estruturas de decisão (if) para atualizar o estado do programa baseada na entrada.
*/

/*
[x] variáveis (int contador, double numero, double maior)
[x] tipagem (int, double)
[x] estrutura de repetição (do...while)
[x] entrada de dados (cin)
[x] saída de dados (cout)
[x] controle de fluxo (if, return)
[x] lógica de comparação (maior valor)
[x] operadores (++, >, <, =)
*/
