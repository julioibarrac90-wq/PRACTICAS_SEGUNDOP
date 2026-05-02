#ifndef LISTA_H
#define LISTA_H

const int MAX = 100; // Capacidad máxima

class Lista {
private:
    int datos[MAX];  // El arreglo donde guardamos todo
    int tamano;      // Cuántos elementos hay realmente ahora

public:
    Lista();         // Prepara la lista en 0
    ~Lista();

    bool estaVacia();    // Opción 4
    bool estaLlena();    // Opción 5
    void agregar(int v, int pos); // Opción 1: Insertar en una posición
    void quitar(int pos);          // Opción 2: Borrar de una posición
    void visualizar();             // Opción 3: Ver toda la lista
    int obtenerTamano();           // Opción 6
};

#endif