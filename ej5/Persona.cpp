#include "Persona.h"
#include <iostream>
using namespace std;

//Constructor: Versión lista de inicialización (no asignar)
//Tambien podemos usar la version clasica de constructor (por ver alogo nuevo)
Persona::Persona(string nombre, string apellidos, int year, int month, int day): 
    nombre(nombre), 
    apellidos(apellidos), 
    year(year), 
    month(month), 
    day(day){}

//Desarrollamos los metodos getters y setters
string Persona::getNombre(){
    return this->nombre;
}

string Persona::getApellidos(){
    return this->apellidos;
}
string Persona::getFechaNacimiento(){
    return to_string(this->day) 
        + "/" + to_string(this->month) 
        + "/" + to_string(this->year);
}

void Persona::setNombre(string nombre){
    this->nombre = nombre;
}

void Persona::setApellidos(string apellidos){
    this->apellidos = apellidos;
}

void Persona::setFechaNacimiento(int year, int month, int day){
    this->year = year;
    this->month = month;
    this->day = day;
}
