#include "QuickIndirecto.h"
#include <cstdlib>

int main() {
    QuickIndirecto q;
    int opcion;

    do {
        cout << "\n--- QUICK INDIRECTO ---\n";
        cout << "1. Enteros\n";
        cout << "2. Caracteres\n";
        cout << "3. Personas\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1: {
            int n, arr[100], idx[100];

            cout << "Cantidad: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                cout << "Numero: ";
                cin >> arr[i];
            }

            q.inicializarIndices(idx, n);
            q.quickSortEnteros(arr, idx, 0, n - 1);

            cout << "Ordenado (indirecto): ";
            for (int i = 0; i < n; i++)
                cout << arr[idx[i]] << " ";
            cout << endl;
            break;
        }

        case 2: {
            int n;
            char arr[100];
            int idx[100];

            cout << "Cantidad: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                cout << "Caracter: ";
                cin >> arr[i];
            }

            q.inicializarIndices(idx, n);
            q.quickSortChars(arr, idx, 0, n - 1);

            cout << "Ordenado (indirecto): ";
            for (int i = 0; i < n; i++)
                cout << arr[idx[i]] << " ";
            cout << endl;
            break;
        }

        case 3: {
            int n;
            Persona arr[100];
            int idx[100];

            cout << "Cantidad: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                cout << "\nPersona " << i+1 << endl;
                arr[i].capturar();
            }

            q.inicializarIndices(idx, n);
            q.quickSortPersonas(arr, idx, 0, n - 1);

            cout << "\nOrdenadas por edad (indirecto):\n";
            for (int i = 0; i < n; i++)
                arr[idx[i]].mostrar();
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
