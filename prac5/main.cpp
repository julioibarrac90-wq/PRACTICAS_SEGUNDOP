#include <iostream>
#include <cstdlib> 
#include "cola.h"

using namespace std;

int main() {
    Cola miCola;
    int opcion, valor;

    do {
        system("cls"); // Limpia la pantalla en cada vuelta
        
        cout << "--- COLA DINAMICA (PUNTEROS) ---" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar cola" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la cola" << endl;
        cout << "7. Salir" << endl;
        cout << "-----------------------------------" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Numero a encolar: ";
                cin >> valor;
                miCola.agregar(valor);
                system("pause");
                break;

            case 2:
                valor = miCola.quitar();
                if (valor != -1) cout << "\nAtendido: " << valor << endl;
                system("pause");
                break;

            case 3:
                miCola.visualizar();
                system("pause");
                break;

            case 4:
                if (miCola.estaVacia()) cout << "\nLa cola esta vacia." << endl;
                else cout << "\nLa cola tiene elementos." << endl;
                system("pause");
                break;

            case 5:
                cout << "\nEn modo dinamico, la cola casi nunca se llena." << endl;
                system("pause");
                break;

            case 6:
                cout << "\nHay " << miCola.obtenerTamano() << " elementos en espera." << endl;
                system("pause");
                break;

            case 7:
                cout << "\nFinalizando sistema de colas..." << endl;
                break;

            default:
                cout << "\nOpcion incorrecta." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}