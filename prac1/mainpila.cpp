#include "Pila.h"
#include <cstdlib>

int main() {

    Pila p;
    int opcion;

    do {
        cout << "\n--- PILA (STACK) ---\n";
        cout << "1. Push (insertar)\n";
        cout << "2. Pop (eliminar)\n";
        cout << "3. Ver tope\n";
        cout << "4. Mostrar pila\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1: {
            int valor;
            cout << "Valor: ";
            cin >> valor;
            p.push(valor);
            break;
        }

        case 2:
            p.pop();
            break;

        case 3:
            p.top();
            break;

        case 4:
            cout << "Contenido de la pila:\n";
            p.mostrar();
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
