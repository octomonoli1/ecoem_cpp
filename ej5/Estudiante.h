/*#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H
#endif */ 
//Prgama once como alternativ aal metodo clasico
#pragma once
#include "Persona.h"
#include "Asignatura.h"
using namespace std;

class Estudiante : public Persona {
    private: 
        int numInterno;
        Asignatura asignaturas[6]; //Alternativa mas sencilla que vector (equivalente a List java)

    public:
        Estudiante(string nombre, string apellidos, int year, int month, int day, int numInterno);
        int getNumInterno();
        void setNumInterno(int numInterno);
        Asignatura* getAsignaturas();
        void setAsignaturas(Asignatura* asignaturas, int cantidad);
};

