#include <iostream>
#include <cstdlib> // Necesaria para limpiar 
#include "cola.h"

using namespace std;

int main() {
    Cola miCola;
    int opcion, numero;

    do {
        system("cls"); // Borra la pantalla antes de mostrar el menu        
        cout << "       MENU DE COLA ESTATICA     " << endl;
        cout << "----------------------------------------" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar cola" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la cola" << endl;
        cout << "7. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese el numero: ";
                cin >> numero;
                miCola.agregar(numero);
                system("pause"); // Espera a que el usuario lea la confirmacion
                break;

            case 2:
                numero = miCola.quitar();
                if (numero != -1) {
                    cout << "\n[-] Se retiro el valor: " << numero << endl;
                }
                system("pause");
                break;

            case 3:
                miCola.visualizar();
                system("pause");
                break;

            case 4:
                if (miCola.estaVacia()) cout << "\nResultado: La cola esta vacia." << endl;
                else cout << "\nResultado: La cola NO esta vacia." << endl;
                system("pause");
                break;

            case 5:
                if (miCola.estaLlena()) cout << "\nResultado: La cola esta llena." << endl;
                else cout << "\nResultado: Aun hay espacio disponible." << endl;
                system("pause");
                break;

            case 6:
                cout << "\nCantidad de elementos actuales: " << miCola.obtenerTamano() << endl;
                system("pause");
                break;

            case 7:
                cout << "\nCerrando el programa..." << endl;
                break;

            default:
                cout << "\nOpcion no valida." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}