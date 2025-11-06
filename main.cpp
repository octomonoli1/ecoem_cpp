//Biblioteca estándar de entrada y salida 
//(Equivalente a #include <stdio.h> en C)
#include <iostream>

//Punto de entrada del programa
int main() {
    //(std::cout) es el objeto de salida estándar en C++
    //(std::endl) inserta un salto de línea y vacía el búfer de salida
    //el buffer es la zona de memoria temporal para almacenar datos
    // antes de enviarlos a su destino final
    //<< es el operador de inserción en flujo (secuencia de datos que se transmiten)
    //dicho operador esta sobrecargado en std:: (En el restro del program desplaza bit)
    std::cout << "Hola, mundo!" << std::endl; //printf("Hola, mundo!\n"); en C
    std::cout << "Adios mundo" << std::endl; //printf("Adios mundo\n"); en C

    //Saludamos a partir del nombre ingresado por el usuario
    std::string nombre; //Variable para almacenar el nombre
    std::cout << "Ingrese su nombre: "; //Solicita al usuario que ingrese su nombre
    //std::cin es el objeto de entrada estándar en C++
    std::cin >> nombre; //scanf("%s", nombre); en C
    std::cout << "Hola, " << nombre << "!" << std::endl; //printf("Hola, %s!\n", nombre); en C

    //Indica que el programa terminó correctamente
    //En caso de error, se podría retornar otro valor distinto de 0
    return 0;
}