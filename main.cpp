//mayor o menor de edad en lenguaje C++
//modificado por alonso vargas
//Fecha 10 de agosto del 2025
#include <iostream>
#include <string>

using namespace std;

int main() {
    string nombre;
    int edad;
    char continuar = 's';

    while (continuar == 's' || continuar == 'S') {
        cout << "Ingrese su nombre: ";
        getline(cin, nombre);

        cout << "Ingrese su edad: ";
        cin >> edad;
        cin.ignore(); // Limpiar el buffer del salto de línea

        if (edad >= 18) {
            cout << nombre << " eres mayor de edad y ya puedes votar." << endl;
        } else {
            cout << nombre << " eres menor de edad, aun no puedes votar." << endl;
        }

        cout << "¿Desea verificar otra persona? (s/n): ";
        cin >> continuar;
        cin.ignore(); // Limpiar el buffer del salto de línea
    }

    cout << "Programa terminado." << endl;

    return 0;
}