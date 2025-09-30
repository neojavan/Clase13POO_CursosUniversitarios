#ifndef PROFESOR_H
#define PROFESOR_H

#include <string>
#include <vector>

// Forward declaration para evitar dependencias circulares.
// Le decimos al compilador que la clase Curso existe sin necesidad de incluir el header completo.
class Curso;

// DECLARACIÓN de la clase Profesor.
class Profesor {
private:
    std::string nombre;
    int numeroEmpleado;
    // Un profesor puede impartir varios cursos. Guardamos punteros para no duplicar los objetos.
    std::vector<Curso*> cursosImpartidos;

public:
    Profesor(std::string nombre, int numeroEmpleado);

    // Getters para acceder a la información.
    std::string getNombre() const;

    // Método que representa la relación "imparte".
    void asignarCurso(Curso* curso);
};

#endif //PROFESOR_H
