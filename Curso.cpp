#include "Curso.h"
#include "Profesor.h" // Se incluye el header completo para poder usar los métodos de Profesor.
#include <iostream>

// IMPLEMENTACIÓN de los métodos de la clase Curso.
Curso::Curso(std::string codigo, std::string nombre, int creditos)
    : codigo(codigo), nombre(nombre), creditos(creditos), profesorAsignado(nullptr) {}

std::string Curso::getNombre() const {
    return this->nombre;
}

std::string Curso::getCodigo() const {
    return this->codigo;
}

// Este método establece la relación y también informa al profesor.
void Curso::asignarProfesor(Profesor* profesor) {
    this->profesorAsignado = profesor;
    profesor->asignarCurso(this); // Establece la relación en ambas direcciones.
}

void Curso::mostrarInfo() const {
    std::cout << "Curso: " << this->nombre << " (" << this->codigo << ")" << std::endl;
    if (profesorAsignado != nullptr) {
        std::cout << "  Impartido por: " << this->profesorAsignado->getNombre() << std::endl;
    } else {
        std::cout << "  Profesor no asignado." << std::endl;
    }
}
