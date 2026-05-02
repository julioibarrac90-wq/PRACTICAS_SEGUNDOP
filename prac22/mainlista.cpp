#include "Lista.h"
#include <cstdlib>

int main() {

    ListaEnteros listaE;
    ListaPersonas listaP;

    int opcion;

    do {
        cout << "\n--- LISTAS ENLAZADAS ---\n";
        cout << "1. Insertar entero\n";
        cout << "2. Mostrar enteros\n";
        cout << "3. Insertar persona\n";
        cout << "4. Mostrar personas\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1: {
            int valor;
            cout << "Numero: ";
            cin >> valor;
            listaE.insertar(valor);
            break;
        }

        case 2:
            cout << "Lista de enteros:\n";
            listaE.mostrar();
            break;

        case 3: {
            string nombre;
            int edad;

            cout << "Nombre: ";
            cin >> nombre;
            cout << "Edad: ";
            cin >> edad;

            listaP.insertar(nombre, edad);
            break;
        }

        case 4:
            cout << "Lista de personas:\n";
            listaP.mostrar();
            break;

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
