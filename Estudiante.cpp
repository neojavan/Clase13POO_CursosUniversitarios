#include "Estudiante.h"

// IMPLEMENTACIÓN de los métodos de la clase Estudiante.
Estudiante::Estudiante(std::string nombre, int numeroMatricula)
    : nombre(nombre), numeroMatricula(numeroMatricula) {}

std::string Estudiante::getNombre() const {
    return this->nombre;
}

int Estudiante::getNumeroMatricula() const {
    return this->numeroMatricula;
}

