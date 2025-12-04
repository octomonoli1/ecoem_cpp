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
    ListaEnlazada() {
        puntero = nullptr;
        cuantos = 0;
        limite = 100; // puedes ajustar el límite como quieras
    }
    
    // Constructor con un elemento inicial
    ListaEnlazada(TipoBase* unElemento) {
        puntero = unElemento;
        cuantos = 1;
        limite = 100; // límite por defecto
        unElemento->siguiente = nullptr;
    }

    // Destructor: Tenemos en cuenta que un destructor se define al igual que un constructor
    // usando el nombre de la clase precedido del símbolo virgulilla (~).
    // Este destructor se invocará automáticamente al finalizar el programa para liberar los espacios 
    // Es virtual porque si atendemos al funcionamiento del poliformismo, cuando cree una lista enlazada
    // del tipo ListaEnlazada le* = new ListaDoblementeEnlazada() y llamemos al destructor, se llamara al 
    // destructor del hijo, que destruye en el siguiente orden Hijo, Padre. Si no fuese virtual llamaríamos
    // al destructor del padre que dejaria "vivo" al hijo provocando fugas de memoria. (Revisa si no entiendes
    // los conceptos de polimorfismo)
    virtual ~ListaEnlazada() {
        eliminaTodos();
    }

    // Métodos de la interfaz: Tipicos métodos necesarios para trabajar con lsitas enlazadas.
    int insertaElemento(TipoBase* unElemento, int posicion) {
        if (cuantos >= limite || posicion < 0 || posicion > cuantos) {
            return -1; // fallo por límite o posición inválida
        }

        if (posicion == 0) {
            unElemento->siguiente = puntero;
            puntero = unElemento;
        } else {
            TipoBase* actual = puntero;
            for (int i = 0; i < posicion - 1; i++) {
                actual = actual->siguiente;
            }
            unElemento->siguiente = actual->siguiente;
            actual->siguiente = unElemento;
        }
        cuantos++;
        return 0; // éxito
    }

    //No necesito pasar un elemento, solo la posicion para poder eliminarlo
    TipoBase* eliminaElemento( /*TipoBase* unElemento,*/ int posicion) {
        if (posicion < 0 || posicion >= cuantos || puntero == nullptr) {
            return nullptr; // posición inválida
        }

        TipoBase* eliminado = puntero;
        if (posicion == 0) {
            puntero = puntero->siguiente;
        } else {
            TipoBase* actual = puntero;
            for (int i = 0; i < posicion - 1; i++) {
                actual = actual->siguiente;
            }
            eliminado = actual->siguiente;
            actual->siguiente = eliminado->siguiente;
        }

        eliminado->siguiente = nullptr; // desconecta el nodo
        cuantos--;
        return eliminado;
    }

    TipoBase* obtenElemento(int posicion) {
        if (posicion < 0 || posicion >= cuantos || puntero == nullptr) {
            return nullptr;
        }
        TipoBase* actual = puntero;
        for (int i = 0; i < posicion; i++) {
            actual = actual->siguiente;
        }
        return actual;
    }

    int posicionElemento(TipoBase* unElemento) {
        TipoBase* actual = puntero;
        int pos = 0;
        while (actual != nullptr) {
            if (actual == unElemento) {
                return pos;
            }
            actual = actual->siguiente;
            pos++;
        }
        return -1; // no encontrado
    }

    void eliminaTodos() {
        TipoBase* actual = puntero;
        while (actual != nullptr) {
            TipoBase* temp = actual;
            actual = actual->siguiente;
            delete temp; // libera memoria
        }
        puntero = nullptr;
        cuantos = 0;
    }

    int numeroElementos() {
        return cuantos;
    }

};

#endif // Cierra el guards