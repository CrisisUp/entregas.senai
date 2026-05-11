// Preencher e Mostrar: Preencha um vetor de 10 posições com os números de 1 a 10 e mostre-os.

#include <iostream>

using namespace std;

int main()
{
    int vetor[10];

    // Preenchimento automático
    for (int i = 0; i < 10; i++)
    {
        vetor[i] = i + 1;
    }

    // Exibição
    cout << "Conteúdo do vetor: ";
    for (int i = 0; i < 10; i++)
    {
        cout << vetor[i] << " ";
    }
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Atribuição Dinâmica: Uso de variáveis de controle (i) para gerar valores e preencher o vetor.
2. Separação de Lógicas: Divisão clara entre o bloco de processamento (preencher) e o bloco de saída (mostrar).
3. Indexação Matemática: Cálculo do valor baseado no índice (i + 1) para gerar a sequência correta.
*/

/*
[x] variáveis (int vetor[10], int i)
[x] tipagem (int)
[x] vetores (arrays estáticos)
[x] estrutura de repetição (for)
[x] operadores (+, <, ++)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
