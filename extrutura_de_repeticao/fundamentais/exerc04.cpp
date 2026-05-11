// Repetição de mensagem: Pergunte ao usuário quantas vezes ele quer ver a mensagem 
// "Estou aprendendo C++!" e imprima essa quantidade de vezes.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int quantidade;

    cout << "Quantas vezes voce quer ver a mensagem? ";
    cin >> quantidade;

    for (int i = 0; i < quantidade; i++) {
        cout << "Estou aprendendo C++!" << endl;
    }

    return 0;
}
