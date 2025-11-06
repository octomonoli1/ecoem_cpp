//Por defecto las clases en C++  no se pueden redefinir
//es decir, si hago un #include de alumno en mas de un sitio
//obtengo el error: redefinition of class Alumno
#ifndef ALUMNO_H
#define ALUMNO_H

#include <iostream>
using namespace std;

class Persona{
    private:
        string nombre;
        string apellidos;
        int year;
        int month;
        int day; //Tambien puedes crear tu propia clase Date

    public:
        Persona(string nombre, string apellidos, int dia, int mes, int year) ;

        string getNombre();
        string getApellidos();
        string getFechaNacimiento();
        void setNombre(string nombre);
        void setApellidos(string apellidos);
        void setFechaNacimiento(int year, int month, int day);


}; //Importante el ;

#endif