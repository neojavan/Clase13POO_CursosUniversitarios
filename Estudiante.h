#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <string>

// DECLARACIÓN de la clase Estudiante.
class Estudiante {
private:
    std::string nombre;
    int numeroMatricula;

public:
    Estudiante(std::string nombre, int numeroMatricula);

    std::string getNombre() const;
    int getNumeroMatricula() const;

    // El método 'inscribirCurso' será manejado por una clase externa (ej. SistemaAcademico)
    // para mantener la cohesión de las clases.
};

#endif //ESTUDIANTE_H

