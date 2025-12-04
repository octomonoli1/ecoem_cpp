#include "ListaDoblementeEnlazada.hpp"
#include <iostream>

int main() {
    // Crear la lista doblemente enlazada
    ListaDoblementeEnlazada lista;

    // Crear algunos nodos
    NodoDoble* nodo1 = new NodoDoble{10, nullptr, nullptr};
    NodoDoble* nodo2 = new NodoDoble{20, nullptr, nullptr};
    NodoDoble* nodo3 = new NodoDoble{30, nullptr, nullptr};

    // Insertar nodos en la lista
    lista.insertaElemento(nodo1, 0); // al inicio
    lista.insertaElemento(nodo2, 1); // al final
    lista.insertaElemento(nodo3, 1); // en el medio

    // Mostrar lista desde cabeza
    std::cout << "Lista actual (de cabeza a cola): ";
    for (int i = 0; i < lista.numeroElementos(); i++) {
        NodoDoble* n = lista.obtenElemento(i);
        std::cout << n->info << " ";
    }
    std::cout << std::endl;

    // Eliminar nodo en la posición 1
    NodoDoble* eliminado = lista.eliminaElemento(1);
    std::cout << "Eliminado: " << eliminado->info << std::endl;
    delete eliminado; // liberar memoria

    // Mostrar lista después de eliminar
    std::cout << "Lista despues de eliminar (de cabeza a cola): ";
    for (int i = 0; i < lista.numeroElementos(); i++) {
        NodoDoble* n = lista.obtenElemento(i);
        std::cout << n->info << " ";
    }
    std::cout << std::endl;

    // Limpiar toda la lista
    lista.eliminaTodos();
    std::cout << "Lista despues de eliminaTodos: " << lista.numeroElementos() << " elementos." << std::endl;

    return 0;
}
