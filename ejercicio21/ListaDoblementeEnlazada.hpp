#ifndef LISTA_DOBLEMENTE_ENLAZADA_HPP //Guards
#define LISTA_DOBLEMENTE_ENLAZADA_HPP

#include <ListaEnlazada.hpp>
#include <iostream>

// Definición del nuevo nodo de la lista doblemente enlazad usado durante la interface
struct NodoDoble {
    int info;                   // Ahora ademas del dato o información a almacenar
    NodoDoble *siguiente;       // Vamos a tener un puntero al siguiente elemento (recorrido natural)
    NodoDoble *anterior;        // Y también un puntero al elemento anterior (recorrido inverso)
};

// La interfaze en este caso hereda de ListaEnlazada (Esto es obtener por derivacion)
class ListaDoblementeEnlazada : public ListaEnlazada {

private:

    NodoDoble * cabeza;
    NodoDoble * cola;

public:

    // Constructor y destructor por defecto:
    ListaDoblementeEnlazada();
    ~ListaDoblementeEnlazada();

    // Metodos de utilidad característicos para una lista doblemente enlazada
    // En este punto no son virtuales porque ahora si que los vamos a implementar.
    // Fijaos bien en el override (indica que, de alguna forma, han de ser definidos)
    int insertaElemento(TipoBase * unElemento, int posicion) override;
    TipoBase * eliminaElemento(TipoBase * unElemento, int posicion) override;
    TipoBase * obtenElemento(int posicion) override;
    void eliminaTodos() override;
    int numeroElementos() override;
    int posicionElemento(TipoBase * unElemento) override;

};

#endif