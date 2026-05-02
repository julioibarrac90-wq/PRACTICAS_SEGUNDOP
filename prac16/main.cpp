#include "Ordenamientos.h"
#include <cstdlib> // para system("pause")

int main() {
    Ordenador ord;
    int opcion;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Ordenar enteros\n";
        cout << "2. Ordenar caracteres\n";
        cout << "3. Ordenar personas\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1: {
            int n;
            cout << "Cantidad de numeros: ";
            cin >> n;

            int arr[100];
            for (int i = 0; i < n; i++) {
                cout << "Numero " << i+1 << ": ";
                cin >> arr[i];
            }

            ord.burbujaEnteros(arr, n);

            cout << "Ordenados: ";
            for (int i = 0; i < n; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
            break;
        }

        case 2: {
            int n;
            cout << "Cantidad de caracteres: ";
            cin >> n;

            char arr[100];
            for (int i = 0; i < n; i++) {
                cout << "Caracter " << i+1 << ": ";
                cin >> arr[i];
            }

            ord.burbujaChars(arr, n);

            cout << "Ordenados: ";
            for (int i = 0; i < n; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
            break;
        }

        case 3: {
            int n;
            cout << "Cantidad de personas: ";
            cin >> n;

            Persona personas[100];

            for (int i = 0; i < n; i++) {
                cout << "\nPersona " << i+1 << endl;
                personas[i].capturar();
            }

            ord.burbujaPersonas(personas, n);

            cout << "\nPersonas ordenadas por edad:\n";
            for (int i = 0; i < n; i++) {
                personas[i].mostrar();
            }
            break;
        }

        case 0:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida\n";
        }

    } while(opcion != 0);

    system("pause"); // IMPORTANTE en Dev-C++
    return 0;
}
