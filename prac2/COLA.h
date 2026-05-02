#ifndef COLA_H
#define COLA_H

const int MAX = 10; // Tamaño máximo del arreglo

class Cola {
private:
    int datos[MAX];
    int frente;
    int final;
    int contador;

public:
    Cola();
    ~Cola();
    
    bool estaVacia();    // Para opcion 4
    bool estaLlena();    // Para opcion 5
    void agregar(int v); // Para opcion 1
    int quitar();        // Para opcion 2
    void visualizar();   // Para opcion 3
    int obtenerTamano(); // Para opcion 6
};

#endif