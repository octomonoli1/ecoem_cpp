#pragma once
#include <iostream>
using namespace std;

class Asignatura{
    private:
        string nombre;
        int numHoras;

    public:
        Asignatura(string nombre, int numHoras);
        Asignatura();
        string getNombre();
        int getNumHoras();
        void setNombre(string nombre);
        void setNumHoras(int numHoras);
};