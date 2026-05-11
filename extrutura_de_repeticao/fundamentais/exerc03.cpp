// Tabuada: Leia um número e imprima sua tabuada (do 1 ao 10).

#include <iostream>
using namespace std;

int main() {

    int numero = 0;
    cout << "Digite o numero: ";
    cin >> numero;
    
    for (int i = 1; i < 11; i++) {
        cout << i * numero << endl;
    }
 
    return 0;
}
