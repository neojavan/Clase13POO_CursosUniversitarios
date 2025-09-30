#include "Inscripcion.h"
#include "Estudiante.h" // Headers completos para usar los métodos de las clases.
#include "Curso.h"
#include <iostream>

// IMPLEMENTACIÓN de los métodos de la clase Inscripcion.
Inscripcion::Inscripcion(const Estudiante* estudiante, const Curso* curso)
    : estudianteInscrito(estudiante), cursoInscrito(curso), calificacionFinal(0.0f) {}

void Inscripcion::asignarCalificacion(float nota) {
    // Se podrían agregar validaciones, por ejemplo, que la nota esté entre 0 y 5.
    this->calificacionFinal = nota;
}

void Inscripcion::mostrarDetalle() const {
    std::cout << " - Estudiante: " << this->estudianteInscrito->getNombre()
              << " | Curso: " << this->cursoInscrito->getNombre()
              << " | Calificacion: " << this->calificacionFinal << std::endl;
}
