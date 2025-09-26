#include <iostream>
using namespace std;
bool esPrimo(int num) {
    if (num <= 1) return false;
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0)
            return false;
    }
    return true;
}

int main() {
    int num1, num2;

    cout << "Ingresa el primer número: ";
    cin >> num1;
    cout << "Ingresa el segundo número: ";
    cin >> num2;

    cout << "\nResultados:\n";

    if (esPrimo(num1))
        cout << num1 << " es primo.\n";
    else
        cout << num1 << " no es primo.\n";

    if (esPrimo(num2))
        cout << num2 << " es primo.\n";
    else
        cout << num2 << " no es primo.\n";

    return 0;
}
