#include "Asignatura.h"
#include <iostream>
using namespace std;

Asignatura::Asignatura(string nombre, int numHoras): nombre(nombre), numHoras(numHoras){}
Asignatura::Asignatura(){}

string Asignatura::getNombre(){
    return this->nombre;
}
int Asignatura::getNumHoras(){
    return this->numHoras;
}
void Asignatura::setNombre(string nombre){
    this->nombre = nombre;
}
void Asignatura::setNumHoras(int numHoras){
    this->numHoras = numHoras;
}
