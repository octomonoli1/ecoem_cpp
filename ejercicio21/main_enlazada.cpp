#include "ListaEnlazada.hpp"
#include <iostream>

int main() {
    // Crear la lista
    ListaEnlazada lista;

    // Crear algunos nodos
    TipoBase* nodo1 = new Nodo{10, nullptr};
    TipoBase* nodo2 = new Nodo{20, nullptr};
    TipoBase* nodo3 = new Nodo{30, nullptr};

    // Insertar nodos en la lista
    lista.insertaElemento(nodo1, 0); // al inicio
    lista.insertaElemento(nodo2, 1); // al final
    lista.insertaElemento(nodo3, 1); // en el medio

    // Mostrar lista
    std::cout << "Lista actual: ";
    for (int i = 0; i < lista.numeroElementos(); i++) {
        TipoBase* n = lista.obtenElemento(i);
        std::cout << n->info << " ";
    }
    std::cout << std::endl;

    // Eliminar nodo en la posición 1
    TipoBase* eliminado = lista.eliminaElemento(1);
    std::cout << "Eliminado: " << eliminado->info << std::endl;
    delete eliminado; // liberar memoria

    // Mostrar lista después de eliminar
    std::cout << "Lista despues de eliminar: ";
    for (int i = 0; i < lista.numeroElementos(); i++) {
        TipoBase* n = lista.obtenElemento(i);
        std::cout << n->info << " ";
    }
    std::cout << std::endl;

    // Limpiar toda la lista
    lista.eliminaTodos();

    std::cout << "Lista despues de eliminaTodos: " << lista.numeroElementos() << " elementos." << std::endl;

    return 0;
}
