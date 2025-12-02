// Recordar usar siempre este tipo de cabecera (guards) para que no haya errores
// de importaciones desde mas de un fichero cpp. (Si esta importada no vuelve a)
#ifndef LISTA_ENLAZADA_HPP
#define LISTA_ENLAZADA_HPP

// Definición del nodo de la lista usado durante la interface
typedef struct Nodo {
    int info; // Cambio UnTipo por int para poder tener dato de ejemplo
    struct Nodo * siguiente; // Puntero al siguiente nodo de la lista
} TipoBase;

// Interface de la lista
class ListaEnlazada {

protected:

    int cuantos;            // Número actual de elementos de la lista
    TipoBase * puntero;     // Puntero al primer elemento de la lista
    int limite;             // Número máximo de elementos que puede albergar la lista

public:

    // Constructores: Uno por defecto sin parámetros y otro que recibe un elemento de la lista
    // y permite crear la lista con dicho elemento
    ListaEnlazada(); 
    ListaEnlazada(TipoBase* unElemento);

    // Destructor: Tenemos en cuenta que un destructor se define al igual que un constructor
    // usando el nombre de la clase precedido del símbolo virgulilla (~).
    // Este destructor se invocará automáticamente al finalizar el programa para liberar los espacios 
    ~ListaEnlazada();

    // Métodos de la interfaz: Tipicos métodos necesarios para trabajar con lsitas enlazadas.
    int insertaElemento (TipoBase * unElemento, int posicion);
    TipoBase * eliminaElemento (TipoBase * unElemento, int posicion);
    TipoBase * obtenElemento (int posicion);
    int posicionElemento (TipoBase * unElemento);

    // Son virtuales porque no lo vamos a implementar aqui sino que simplemente se definen
    virtual void eliminaTodos();
    virtual int numeroElementos();

};

#endif // Cierra el guards