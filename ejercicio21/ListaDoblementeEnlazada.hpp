#ifndef LISTA_DOBLEMENTE_ENLAZADA_HPP //Guards
#define LISTA_DOBLEMENTE_ENLAZADA_HPP

#include "ListaEnlazada.hpp"
#include <iostream>

// Definición del nuevo nodo de la lista doblemente enlazad usado durante la interface
struct NodoDoble {
    int info;                   // Ahora ademas del dato o información a almacenar
    NodoDoble *siguiente;       // Vamos a tener un puntero al siguiente elemento (recorrido natural)
    NodoDoble *anterior;        // Y también un puntero al elemento anterior (recorrido inverso)
};

// La interface en este caso hereda de ListaEnlazada (Esto es obtener por derivacion)
class ListaDoblementeEnlazada : public ListaEnlazada {

private:

    NodoDoble * cabeza;
    NodoDoble * cola;

public:

    // Constructor y destructor por defecto:
    ListaDoblementeEnlazada() {
        puntero = nullptr; // puntero del padre
        cola = nullptr;
        cuantos = 0;
        limite = 100;
    }

    ~ListaDoblementeEnlazada() {
        eliminaTodos();
    }

    // Metodos de utilidad característicos para una lista doblemente enlazada
    // En este punto no son virtuales porque ahora si que los vamos a implementar.
    // Fijaos bien en el override (indica que, de alguna forma, han de ser definidos)
    int insertaElemento(NodoDoble* unElemento, int posicion) {
        if (cuantos >= limite || posicion < 0 || posicion > cuantos) return -1;

        unElemento->siguiente = nullptr;
        unElemento->anterior = nullptr;

        if (cuantos == 0) {
            // Lista vacía
            cabeza = cola = unElemento;
        } else if (posicion == 0) {
            // Insertar al inicio
            unElemento->siguiente = cabeza;
            cabeza->anterior = unElemento;
            cabeza = unElemento;
        } else if (posicion == cuantos) {
            // Insertar al final
            cola->siguiente = unElemento;
            unElemento->anterior = cola;
            cola = unElemento;
        } else {
            // Insertar en medio
            NodoDoble* actual = cabeza;
            for (int i = 0; i < posicion; i++) {
                actual = actual->siguiente;
            }
            NodoDoble* prev = actual->anterior;
            prev->siguiente = unElemento;
            unElemento->anterior = prev;
            unElemento->siguiente = actual;
            actual->anterior = unElemento;
        }

        cuantos++;
        return 0; // éxito
    }

    NodoDoble * eliminaElemento(/*TipoBase * unElemento, */ int posicion) {
        if (posicion < 0 || posicion >= cuantos || cabeza == nullptr) return nullptr;

        NodoDoble* eliminado = cabeza;
        for (int i = 0; i < posicion; i++) {
            eliminado = eliminado->siguiente;
        }

        if (eliminado->anterior) eliminado->anterior->siguiente = eliminado->siguiente;
        else cabeza = eliminado->siguiente;

        if (eliminado->siguiente) eliminado->siguiente->anterior = eliminado->anterior;
        else cola = eliminado->anterior;

        eliminado->siguiente = nullptr;
        eliminado->anterior = nullptr;

        cuantos--;
        return eliminado;
    }

    NodoDoble * obtenElemento(int posicion) {
        if (posicion < 0 || posicion >= cuantos || cabeza == nullptr) return nullptr;

        NodoDoble* actual = cabeza;
        for (int i = 0; i < posicion; i++) actual = actual->siguiente;

        return actual;
    };

    void eliminaTodos() {

        NodoDoble* actual = cabeza;
        while (actual) {
            NodoDoble* temp = actual;
            actual = actual->siguiente;
            delete temp;
        }
        cabeza = cola = nullptr;
        cuantos = 0;        

    };

    int numeroElementos() {
        return cuantos;
    };

    int posicionElemento(NodoDoble * unElemento) {

        NodoDoble* actual = cabeza;
        int pos = 0;
        NodoDoble* objetivo = static_cast<NodoDoble*>(unElemento);;

        while (actual) {
            if (actual == objetivo) return pos;
            actual = actual->siguiente;
            pos++;
        }
        return -1; // no encontrado

    }

};

#endif