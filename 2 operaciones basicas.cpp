#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    cout << "Suma: " << a + b << "\nResta: " << a - b << "\nMultiplicacion: " << a * b << endl;
    if (b != 0) cout << "Division: " << a / b << endl;
    else cout << "No se puede dividir entre cero\n";
    return 0;
}
