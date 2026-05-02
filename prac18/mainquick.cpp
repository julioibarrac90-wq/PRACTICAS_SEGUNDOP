#include "Quick.h"
#include <cstdlib>

int main() {
    Quick q;
    int opcion;

    do {
        cout << "\n--- QUICK SORT ---\n";
        cout << "1. Enteros\n";
        cout << "2. Caracteres\n";
        cout << "3. Personas\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1: {
            int n, arr[100];
            cout << "Cantidad: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                cout << "Numero: ";
                cin >> arr[i];
            }

            q.quickSortEnteros(arr, 0, n - 1);

            cout << "Ordenado: ";
            for (int i = 0; i < n; i++)
                cout << arr[i] << " ";
            cout << endl;
            break;
        }

        case 2: {
            int n;
            char arr[100];

            cout << "Cantidad: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                cout << "Caracter: ";
                cin >> arr[i];
            }

            q.quickSortChars(arr, 0, n - 1);

            cout << "Ordenado: ";
            for (int i = 0; i < n; i++)
                cout << arr[i] << " ";
            cout << endl;
            break;
        }

        case 3: {
            int n;
            Persona arr[100];

            cout << "Cantidad: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                cout << "\nPersona " << i+1 << endl;
                arr[i].capturar();
            }

            q.quickSortPersonas(arr, 0, n - 1);

            cout << "\nOrdenadas:\n";
            for (int i = 0; i < n; i++)
                arr[i].mostrar();
            break;
        }

        case 0:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida\n";
        }

    } while(opcion != 0);

    system("pause");
    return 0;
}
