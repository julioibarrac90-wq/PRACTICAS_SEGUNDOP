#include <iostream>
#include <list>     // Libreria estandar para Listas
#include <iterator> // Para manejar la posicion 
#include <cstdlib>  

using namespace std;

int main() {
    // Creamos la lista dinamica usando la clase del sistema
    list<int> miLista; 
    int opcion, valor, posicion;

    do {
        system("cls"); // Limpia la pantalla
        
        cout << "========================================" << endl;
        cout << "   LISTA DINAMICA (USANDO LIBRERIA STL) " << endl;
        cout << "========================================" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar lista" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la lista" << endl;
        cout << "7. Salir" << endl;
        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                cout << "Ingrese el valor: "; cin >> valor;
                cout << "Posicion (0 a " << miLista.size() << "): "; cin >> posicion;
                
                if (posicion >= 0 && posicion <= miLista.size()) {
                    // En las listas de sistema usamos 'iteradores' para hallar la posicion
                    list<int>::iterator it = miLista.begin();
                    advance(it, posicion); // Movemos el puntero hasta la posicion deseada
                    miLista.insert(it, valor); // Insertamos el valor
                    cout << "\n[+] Elemento insertado." << endl;
                } else {
                    cout << "\n[!] Error: Posicion invalida." << endl;
                }
                system("pause");
                break;
            }

            case 2: {
                if (!miLista.empty()) {
                    cout << "Ingrese posicion a eliminar (0 a " << miLista.size()-1 << "): ";
                    cin >> posicion;
                    
                    if (posicion >= 0 && posicion < miLista.size()) {
                        list<int>::iterator it = miLista.begin();
                        advance(it, posicion);
                        miLista.erase(it); // Borramos el elemento en esa posicion
                        cout << "\n[-] Elemento eliminado." << endl;
                    } else {
                        cout << "\n[!] Error: Posicion invalida." << endl;
                    }
                } else {
                    cout << "\n[!] Error: La lista esta vacia." << endl;
                }
                system("pause");
                break;
            }

            case 3:
                if (!miLista.empty()) {
                    cout << "\n--- CONTENIDO DE LA LISTA ---" << endl;
                    int i = 0;
                    // Recorremos la lista usando un bucle para cada elemento
                    for (int n : miLista) {
                        cout << "Pos [" << i << "]: " << n << endl;
                        i++;
                    }
                } else {
                    cout << "\nLa lista esta vacia." << endl;
                }
                system("pause");
                break;

            case 4:
                if (miLista.empty()) cout << "\nLa lista esta VACIA." << endl;
                else cout << "\nLa lista TIENE elementos." << endl;
                system("pause");
                break;

            case 5:
                cout << "\nLa lista es dinamica, no tiene limite fijo." << endl;
                system("pause");
                break;

            case 6:
                cout << "\nTamano actual: " << miLista.size() << " elementos." << endl;
                system("pause");
                break;

            case 7:
                cout << "\nCerrando programa..." << endl;
                break;

            default:
                cout << "\nOpcion no valida." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}