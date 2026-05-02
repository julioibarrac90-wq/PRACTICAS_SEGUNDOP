#ifndef LISTA_H
#define LISTA_H

// Cada nodo es una "estacion" con un valor y la direccion de la siguiente
struct Nodo {
    int dato;
    Nodo* siguiente;
};

class Lista {
private:
    Nodo* primero; // Puntero al inicio de la lista
    int tamano;    // Contador de elementos actuales

public:
    Lista();       // Constructor
    ~Lista();      // Destructor (limpia toda la memoria)

    bool estaVacia();    // Opcion 4
    bool estaLlena();    // Opcion 5
    void agregar(int v, int pos); // Opcion 1: Insertar en posicion X
    void quitar(int pos);          // Opcion 2: Borrar de posicion X
    void visualizar();             // Opcion 3: Recorrer toda la lista
    int obtenerTamano();           // Opcion 6
};

#endif