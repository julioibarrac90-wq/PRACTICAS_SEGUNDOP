#include <iostream>
#include <cstdlib>
#include "PILA.h"

using namespace std;

int main() {
    Pila p;
    int opcion, valor;

    do {
        system("cls"); // Limpia la pantalla cada vez
        
        cout << "--- PILA DINAMICA (PUNTEROS) ---" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar pila" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la pila" << endl;
        cout << "7. Salir" << endl;
        cout << "-----------------------------------" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Escribe el numero a apilar: ";
                cin >> valor;
                p.agregar(valor);
                system("pause");
                break;

            case 2:
                valor = p.quitar();
                if (valor != -1) cout << "\nQuitaste el valor: " << valor << endl;
                system("pause");
                break;

            case 3:
                p.visualizar();
                system("pause");
                break;

            case 4:
                if (p.estaVacia()) cout << "\nConfirmado: La pila esta vacia." << endl;
                else cout << "\nLa pila tiene nodos enlazados." << endl;
                system("pause");
                break;

            case 5:
                cout << "\n la pila casi no esta llena." << endl;
                system("pause");
                break;

            case 6:
                cout << "\nHay " << p.obtenerTamano() << " nodos creados." << endl;
                system("pause");
                break;

            case 7:
                cout << "\nSaliendo y liberando memoria..." << endl;
                break;

            default:
                cout << "\nOpcion no valida." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}