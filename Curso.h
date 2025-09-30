#ifndef CURSO_H
#define CURSO_H

#include <string>

// Forward declaration.
class Profesor;

// DECLARACIÓN de la clase Curso.
class Curso {
private:
    std::string codigo;
    std::string nombre;
    int creditos;
    // Un curso es impartido por un único profesor. Guardamos un puntero a él.
    Profesor* profesorAsignado;

public:
    Curso(std::string codigo, std::string nombre, int creditos);

    std::string getNombre() const;
    std::string getCodigo() const;

    // Método para establecer la relación con un Profesor.
    void asignarProfesor(Profesor* profesor);
    void mostrarInfo() const;
};

#endif //CURSO_H
