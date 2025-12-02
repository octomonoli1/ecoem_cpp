#include <ListaDoblementeEnlazada.hpp>

// Constructor
ListaDoblementeEnlazada::ListaDoblementeEnlazada(){
    cabeza = nullptr;
    cola = nullptr;
}

// Destructor
ListaDoblementeEnlazada::~ListaDoblementeEnlazada() {
    eliminaTodos();
}

// Eliminar elemento en una posición
TipoBase* ListaDoblementeEnlazada::eliminaElemento(int posicion) {
    if (posicion < 0 || posicion >= numeroElementos()) return nullptr;

    NodoDoble* temp = cabeza;
    for (int i = 0; i < posicion; ++i) temp = temp->siguiente;

    if (temp->anterior) temp->anterior->siguiente = temp->siguiente;
    else cabeza = temp->siguiente;

    if (temp->siguiente) temp->siguiente->anterior = temp->anterior;
    else cola = temp->anterior;

    TipoBase* eliminado = new TipoBase;
    eliminado->info = temp->info;
    delete temp;

    return eliminado;
}

// Obtener elemento en posición
TipoBase* ListaDoblementeEnlazada::obtenElemento(int posicion) {
    if (posicion < 0 || posicion >= numeroElementos()) return nullptr;

    NodoDoble* temp = cabeza;
    for (int i = 0; i < posicion; ++i) temp = temp->siguiente;

    TipoBase* res = new TipoBase;
    res->info = temp->info;
    return res;
}

// Eliminar todos los elementos (solo implementado aqui)
void ListaDoblementeEnlazada::eliminaTodos() {
    NodoDoble* temp = cabeza;
    // Recorre el puntero temp eliminando lo que encuentra a su camino.
    while (temp) {
        NodoDoble* sig = temp->siguiente;
        delete temp;
        temp = sig;
    }

    // Solo con esto la lista podría quedar eliminada pero los datos segurían
    // inaccesibles por memoria y malgastando espacio.
    cabeza = nullptr;
    cola = nullptr;
}

// Número de elementos
int ListaDoblementeEnlazada::numeroElementos() {
    int contador = 0;
    NodoDoble* temp = cabeza;
    while (temp) {
        contador++;
        temp = temp->siguiente;
    }
    return contador;
}

// Posición de un elemento
int ListaDoblementeEnlazada::posicionElemento(TipoBase* unElemento) {
    NodoDoble* temp = cabeza;
    int pos = 0;
    while (temp) {
        if (temp->info == unElemento->info) return pos;
        temp = temp->siguiente;
        pos++;
    }
    return -1; // no encontrado
}