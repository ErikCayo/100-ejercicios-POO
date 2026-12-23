#include <iostream>
using namespace std;

int main() {
    double n, s = 0;
    for (int i = 1; i <= 4; i++) {
        cout << "Nota " << i << ": ";
        cin >> n;
        s += n;
    }
    cout << "Promedio: " << s / 4 << endl;
    return 0;
}
