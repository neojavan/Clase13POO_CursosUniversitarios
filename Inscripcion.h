#ifndef INSCRIPCION_H
#define INSCRIPCION_H

// Forward declarations para los punteros.
class Estudiante;
class Curso;

// DECLARACIÓN de la clase Inscripcion.
// Esta clase conecta un Estudiante con un Curso y almacena datos de esa conexión.
class Inscripcion {
private:
    float calificacionFinal;
    // Punteros al Estudiante y al Curso que están relacionados.
    const Estudiante* estudianteInscrito;
    const Curso* cursoInscrito;

public:
    // El constructor crea la relación.
    Inscripcion(const Estudiante* estudiante, const Curso* curso);

    void asignarCalificacion(float nota);
    void mostrarDetalle() const;
};

#endif //INSCRIPCION_H
