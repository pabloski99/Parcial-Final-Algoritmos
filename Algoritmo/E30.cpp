#include <iostream>
using namespace std;

int main() {
    int diaNac, mesNac, anioNac;
    int diaHoy = 22, mesHoy = 9, anioHoy = 2025;
    int edad;
    cout << "Ingresa tu día de nacimiento: ";
    cin >> diaNac;
    cout << "Ingresa tu mes de nacimiento: ";
    cin >> mesNac;
    cout << "Ingresa tu año de nacimiento: ";
    cin >> anioNac;

    edad = anioHoy - anioNac;
    if (mesNac > mesHoy || (mesNac == mesHoy && diaNac > diaHoy)) {
        edad--;
    }
    cout << "Tu edad es: " << edad << " años." << endl;

    return 0;
}
