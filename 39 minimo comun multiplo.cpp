#include <iostream>
using namespace std;

int mcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int a, b;
    cout << "Dos numeros positivos: ";
    cin >> a >> b;
    if (a == 0 || b == 0) cout << "MCM: 0\n";
    else cout << "MCM: " << a / mcd(a, b) * b << endl;
    return 0;
}
