#include <iostream>
#include "Estudiante.h"
using namespace std;

//No incluir asignatura porque ya viene con estudiante

int main(){
    Asignatura asigaturas[5] = {
        Asignatura("Bases de datos", 192),
        Asignatura("Programacion", 216),
        Asignatura("Lenguajes de marcas", 165),
        Asignatura("Entornos de desarrollo", 64),
        Asignatura("Sostenibilidad aplicada", 8)
    };

    Estudiante e("Juan","Martin martin", 1990, 12, 21, 40012);
    e.setAsignaturas(asigaturas, 5); //No olvidemos que no puedo hacer una asignacion directa

    cout << "Mostrando los datos del estudiante " << e.getNombre() << " " << e.getApellidos() << endl;
    //cout << "Mostrando sus asignaturas " << e.getAsignaturas() << endl; //asi pinta direccion memoria

    cout << "Las asignaturas del estudiante son " ;

    for(int i = 0; i < 5; i++){
        cout << asigaturas[i].getNombre() << ", " ;
    }

    cout << endl;

}