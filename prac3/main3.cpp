#include <iostream>
#include <cstdlib>
#include "lista.h"

using namespace std;

int main() {
    Lista miLista;
    int opcion, valor, posicion;

    do {
        system("cls"); // Limpia la pantalla
        
        cout << "--- PROGRAMA DE LISTA ESTATICA ---" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar lista" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la lista" << endl;
        cout << "7. Salir" << endl;
        cout << "-------------------------------------" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Numero a agregar: ";
                cin >> valor;
                cout << "En que posicion (0 a " << miLista.obtenerTamano() << "): ";
                cin >> posicion;
                miLista.agregar(valor, posicion);
                system("pause");
                break;

            case 2:
                cout << "Posicion a quitar: ";
                cin >> posicion;
                miLista.quitar(posicion);
                system("pause");
                break;

            case 3:
                miLista.visualizar();
                system("pause");
                break;

            case 4:
                if (miLista.estaVacia()) cout << "\nLa lista esta VACIA." << endl;
                else cout << "\nLa lista TIENE elementos." << endl;
                system("pause");
                break;

            case 5:
                if (miLista.estaLlena()) cout << "\nLa lista esta LLENA." << endl;
                else cout << "\nTodavia hay ESPACIO." << endl;
                system("pause");
                break;

            case 6:
                cout << "\nHay " << miLista.obtenerTamano() << " elementos guardados." << endl;
                system("pause");
                break;

            case 7:
                cout << "\nCerrando el programa..." << endl;
                break;

            default:
                cout << "\nOpcion incorrecta." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}