#include <iostream>
#include <stack>    // Librería estándar que ya incluye la Pila Dinámica
#include <cstdlib> 

using namespace std;

int main() {
    // Creamos la pila usando la clase del sistema (STL)
    // <int> indica que guardaremos números enteros
    stack<int> miPila; 
    int opcion, valor;

    do {
        system("cls"); // Limpia la pantalla[
        
        cout << "========================================" << endl;
        cout << "   PILA DINAMICA (USANDO LIBRERIA STL)  " << endl;
        cout << "========================================" << endl;
        cout << "1. Agregar elemento (push)" << endl;
        cout << "2. Quitar elemento (pop)" << endl;
        cout << "3. Mostrar tope (top)" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano de la pila" << endl;
        cout << "7. Salir" << endl;
        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese el valor a agregar: ";
                cin >> valor;
                miPila.push(valor); // Método de la librería para agregar
                cout << "\n[+] Elemento agregado." << endl;
                system("pause");
                break;

            case 2:
                if (!miPila.empty()) {
                    cout << "\n[-] Se extrajo el valor: " << miPila.top() << endl;
                    miPila.pop(); // Método de la librería para quitar
                } else {
                    cout << "\n[!] Error: La pila esta vacia." << endl;
                }
                system("pause");
                break;

            case 3:
                if (!miPila.empty()) {
                    // top() solo muestra el valor sin sacarlo
                    cout << "\nEl elemento en el tope es: " << miPila.top() << endl;
                } else {
                    cout << "\nLa pila esta vacia." << endl;
                }
                system("pause");
                break;

            case 4:
                // devuelve  si no hay elementos
                if (miPila.empty()) cout << "\nLa pila ESTA vacia." << endl;
                else cout << "\nLa pila NO esta vacia." << endl;
                system("pause");
                break;

            case 5:
                // Las pilas dinámicas de la librería STL no tienen un límite fijo
                cout << "\nLa pila es dinamica, no tiene un limite definido (esta llena si se agota la RAM)." << endl;
                system("pause");
                break;

            case 6:
                // size() devuelve la cantidad de elementos
                cout << "\nCantidad de elementos actuales: " << miPila.size() << endl;
                system("pause");
                break;

            case 7:
                cout << "\nSaliendo del programa..." << endl;
                break;

            default:
                cout << "\nOpcion no valida." << endl;
                system("pause");
        }
    } while (opcion != 7);

    return 0;
}