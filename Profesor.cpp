#include "Profesor.h"
#include "Curso.h" // Incluimos el header completo aquí para usar sus métodos.

// IMPLEMENTACIÓN de los métodos de la clase Profesor.
Profesor::Profesor(std::string nombre, int numeroEmpleado)
    : nombre(nombre), numeroEmpleado(numeroEmpleado) {}

std::string Profesor::getNombre() const {
    return this->nombre;
}

// Este método establece la relación bidireccional entre Profesor y Curso.
void Profesor::asignarCurso(Curso* curso) {
    this->cursosImpartidos.push_back(curso);
}
