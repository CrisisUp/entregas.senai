// Intersecção de Vetores: Leia dois vetores de 5 elementos e mostre os valores que aparecem em ambos (sem duplicatas no resultado).

#include <iostream>

using namespace std;

int main()
{
    int a[5], b[5];

    cout << "Vetor A (5 números): ";
    for (int i = 0; i < 5; i++) cin >> a[i];

    cout << "Vetor B (5 números): ";
    for (int i = 0; i < 5; i++) cin >> b[i];

    cout << "Intersecção: ";
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (a[i] == b[j])
            {
                // Verifica se já mostramos este número para evitar duplicatas na saída
                bool jaMostrou = false;
                for (int k = 0; k < i; k++)
                {
                    if (a[k] == a[i])
                    {
                        jaMostrou = true;
                        break;
                    }
                }

                if (!jaMostrou)
                {
                    cout << a[i] << " ";
                }
                break;
            }
        }
    }
    cout << endl;

    return 0;
}

/*
Recursos aprendidos neste exercício:
1. Teoria dos Conjuntos: Implementação da operação de intersecção entre coleções de dados.
2. Laços Triplos de Controle: Uso de aninhamento profundo para busca e validação de unicidade.
3. Lógica de Unicidade: Técnica manual para garantir que o resultado da operação não contenha valores repetidos.
*/

/*
[x] variáveis (int a[5], b[5], bool jaMostrou, int i, j, k)
[x] tipagem (int, bool)
[x] vetores (arrays estáticos)
[x] laços aninhados (for)
[x] estrutura condicional (if, break)
[x] operadores (==, !, <, =)
[x] saída de dados (cout)
[x] controle de fluxo (return)
*/
