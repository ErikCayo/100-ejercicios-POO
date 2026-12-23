#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Dos enteros: ";
    cin >> a >> b;
    if (b != 0) cout << "Cociente: " << a / b << "\nResiduo: " << a % b << endl;
    else cout << "No se puede dividir entre cero\n";
    return 0;
}
