// Tabela de multiplicação completa (loops aninhados): Imprima a tabuada de 1 a 10 em formato de tabela (10 linhas × 10 colunas), usando dois for aninhados.

#include <iostream>
#include <iomanip> // Necessário para usar o 'setw' (ajuste de largura)

using namespace std;

int main() {
    cout << "      TABUADA DE 1 A 10" << endl;
    cout << "-----------------------------------------" << endl;

    // Laço externo: controla a linha (o primeiro número da multiplicação)
    for (int i = 1; i <= 10; i++) {
        
        // Laço interno: controla a coluna (o segundo número da multiplicação)
        for (int j = 1; j <= 10; j++) {
            // 'setw(4)' reserva um espaço de 4 caracteres para cada número.
            // Isso impede que a tabela fique "torta" quando os números passam de 1 para 2 dígitos.
            cout << setw(4) << i * j;
        }

        // Após terminar todas as colunas de uma linha, pula para a próxima linha
        cout << endl;
    }

    cout << "-----------------------------------------" << endl;

    return 0;
}