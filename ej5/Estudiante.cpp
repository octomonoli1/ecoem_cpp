#include "Estudiante.h"
#include <iostream>
using namespace std;

Estudiante::Estudiante(string nombre, string apellidos, int year, int month, int day, int numInterno):
    Persona(nombre, apellidos, year, month, day),
    numInterno(numInterno){}

int Estudiante::getNumInterno(){
    return this->numInterno;
}

void Estudiante::setNumInterno(int numInterno){
    this->numInterno = numInterno;
}

Asignatura* Estudiante::getAsignaturas(){
    return this->asignaturas;
}

void Estudiante::setAsignaturas(Asignatura* asignaturas, int cantidad){
    //No puedo apuntar desde un array a otro. (No tengo mas remedio que recorrerlo)
    for(int i = 0; i < cantidad; i++){
        this->asignaturas[i] = asignaturas[i];
    }
}
