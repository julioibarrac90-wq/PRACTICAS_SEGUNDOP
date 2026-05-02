#include <iostream>
#include <cstdlib>
#include "lista.h"

using namespace std;

int main() {
    Lista miLista;
    int opcion, valor, posicion;

    do {
        system("cls"); // Limpia la pantalla
        
        cout << "========================================" << endl;
        cout << "      MENU LISTA DINAMICA        " << endl;
        cout << "========================================" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar lista" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la lista" << endl;
        cout << "7. Salir" << endl;
        cout << "========================================" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Numero a agregar: "; cin >> valor;
                cout << "Posicion (0 a " << miLista.obtenerTamano() << "): "; cin >> posicion;
                miLista.agregar(valor, posicion);
                system("pause");
                break;

            case 2:
                cout << "Posicion a eliminar: "; cin >> posicion;
                miLista.quitar(posicion);
                system("pause");
                break;

            case 3:
                miLista.visualizar();
                system("pause");
                break;

            case 4:
                if (miLista.estaVacia()) cout << "\nLa lista esta vacia." << endl;
                else cout << "\nLa lista tiene elementos." << endl;
                system("pause");
                break;

            case 5:
                cout << "\nEn modo dinamico siempre hay espacio (si hay RAM)." << endl;
                system("pause");
                break;

            case 6:
                cout << "\nTamano actual: " << miLista.obtenerTamano() << " nodos." << endl;
                system("pause");
                break;

            case 7:
                cout << "\nSaliendo y limpiando memoria..." << endl;
                break;

            default:
                cout << "\nOpcion no valida." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}