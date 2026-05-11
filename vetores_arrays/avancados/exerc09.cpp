// Frequência de Elementos: Leia 10 números e mostre quantas vezes cada número aparece no vetor.

#include <iostream>

using namespace std;

int main()
{
    int v[10];
    bool processado[10] = {false};

    cout << "Digite 10 números (pode repetir):" << endl;
    for (int i = 0; i < 10; i++) cin >> v[i];

    for (int i = 0; i < 10; i++)
    {
        if (processado[i]) continue;

        int contador = 1;
        for (int j = i + 1; j < 10; j++)
        {
            if (v[i] == v[j])
            {
                contador++;
                processado[j] = true;
            }
        }
        cout << "Número " << v[i] << " aparece " << contador << " vez(es)." << endl;
    }

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Vetor de Marcadores (Flags): Uso de um array auxiliar booleano para evitar o re-processamento de elementos já contados.
2. Lógica de Frequência: Contagem sistemática de ocorrências usando laços aninhados.
3. Otimização com 'continue': Salto de iterações para elementos que já tiveram seu ciclo de contagem concluído.
*/

/*
[x] variáveis (int v[10], bool processado[10], int contador, int i, int j)
[x] tipagem (int, bool)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] estrutura condicional (if, continue)
[x] operadores (==, ++, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
