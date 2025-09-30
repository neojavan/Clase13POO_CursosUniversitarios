#include <iostream>
#include <vector>
#include <string>
#include <limits>

// Incluimos todas las declaraciones de nuestras clases.
#include "Profesor.h"
#include "Estudiante.h"
#include "Curso.h"
#include "Inscripcion.h"

// --- Prototipos de Funciones del Menú ---
// Separar la lógica del menú en funciones hace que el main() sea más limpio y legible.
void mostrarMenu();
void registrarProfesor(std::vector<Profesor>& profesores);
void registrarEstudiante(std::vector<Estudiante>& estudiantes);
void crearCurso(std::vector<Curso>& cursos, std::vector<Profesor>& profesores);
void inscribirEstudiante(std::vector<Inscripcion>& inscripciones, const std::vector<Estudiante>& estudiantes, const std::vector<Curso>& cursos);
void asignarCalificacion(std::vector<Inscripcion>& inscripciones);
void mostrarReportes(const std::vector<Curso>& cursos, const std::vector<Inscripcion>& inscripciones);
void limpiarBufferEntrada();

int main() {
    // --- Contenedores Principales del Sistema ---
    // Usamos std::vector para almacenar las instancias (objetos) de nuestras clases.
    // Esto nos permite crear y gestionar un número dinámico de entidades.
    std::vector<Profesor> listaProfesores;
    std::vector<Estudiante> listaEstudiantes;
    std::vector<Curso> listaCursos;
    std::vector<Inscripcion> listaInscripciones;

    // --- Datos Iniciales para la Simulación ---
    listaProfesores.emplace_back("Javier Gallego", 101);
    listaEstudiantes.emplace_back("Anne Aristizabal", 20241);
    listaEstudiantes.emplace_back("Pedro Parques", 20242);
    listaCursos.emplace_back("POO-01", "Programacion Orientada a Objetos", 3);
    listaCursos[0].asignarProfesor(&listaProfesores[0]); // Asignamos el profesor al curso.

    // --- Ciclo Principal de la Aplicación (Menú Interactivo) ---
    int opcion = 0;
    do {
        mostrarMenu();
        std::cin >> opcion;
        limpiarBufferEntrada();

        switch (opcion) {
            case 1:
                registrarProfesor(listaProfesores);
                break;
            case 2:
                registrarEstudiante(listaEstudiantes);
                break;
            case 3:
                crearCurso(listaCursos, listaProfesores);
                break;
            case 4:
                inscribirEstudiante(listaInscripciones, listaEstudiantes, listaCursos);
                break;
            case 5:
                asignarCalificacion(listaInscripciones);
                break;
            case 6:
                mostrarReportes(listaCursos, listaInscripciones);
                break;
            case 7:
                std::cout << "Saliendo del sistema academico..." << std::endl;
                break;
            default:
                std::cout << "Opcion no valida. Intente de nuevo." << std::endl;
                break;
        }
        if (opcion != 7) {
            std::cout << "\nPresione Enter para continuar...";
            std::cin.get();
        }

    } while (opcion != 7);

    return 0;
}

// --- Implementación de las Funciones del Menú ---

void mostrarMenu() {
    std::cout << "\n===== SISTEMA DE GESTIoN UNIVERSITARIA =====" << std::endl;
    std::cout << "1. Registrar Profesor" << std::endl;
    std::cout << "2. Registrar Estudiante" << std::endl;
    std::cout << "3. Crear Nuevo Curso" << std::endl;
    std::cout << "4. Inscribir Estudiante en Curso" << std::endl;
    std::cout << "5. Asignar Calificacion" << std::endl;
    std::cout << "6. Ver Reportes" << std::endl;
    std::cout << "7. Salir" << std::endl;
    std::cout << "==========================================" << std::endl;
    std::cout << "Seleccione una opcion: ";
}

void registrarProfesor(std::vector<Profesor>& profesores) {
    std::string nombre;
    int id;
    std::cout << "\n--- Registrar Profesor ---" << std::endl;
    std::cout << "Nombre del profesor: ";
    std::getline(std::cin, nombre);
    std::cout << "Numero de empleado: ";
    std::cin >> id;
    limpiarBufferEntrada();
    profesores.emplace_back(nombre, id);
    std::cout << "Profesor '" << nombre << "' registrado con exito." << std::endl;
}

void registrarEstudiante(std::vector<Estudiante>& estudiantes) {
    std::string nombre;
    int matricula;
    std::cout << "\n--- Registrar Estudiante ---" << std::endl;
    std::cout << "Nombre del estudiante: ";
    std::getline(std::cin, nombre);
    std::cout << "Numero de matricula: ";
    std::cin >> matricula;
    limpiarBufferEntrada();
    estudiantes.emplace_back(nombre, matricula);
    std::cout << "Estudiante '" << nombre << "' registrado con exito." << std::endl;
}

void crearCurso(std::vector<Curso>& cursos, std::vector<Profesor>& profesores) {
    std::string codigo, nombre;
    int creditos, idProfesor;
    std::cout << "\n--- Crear Nuevo Curso ---" << std::endl;
    std::cout << "Codigo del curso (ej. POO-01): ";
    std::getline(std::cin, codigo);
    std::cout << "Nombre del curso: ";
    std::getline(std::cin, nombre);
    std::cout << "Creditos: ";
    std::cin >> creditos;
    limpiarBufferEntrada();

    cursos.emplace_back(codigo, nombre, creditos);
    std::cout << "Curso '" << nombre << "' creado." << std::endl;

    // Asignar profesor al curso recién creado
    if (!profesores.empty()) {
        std::cout << "\nProfesores disponibles:" << std::endl;
        for (size_t i = 0; i < profesores.size(); ++i) {
            std::cout << i << ". " << profesores[i].getNombre() << std::endl;
        }
        std::cout << "Seleccione el indice del profesor para este curso: ";
        std::cin >> idProfesor;
        limpiarBufferEntrada();
        if (idProfesor >= 0 && idProfesor < profesores.size()) {
            // Se establece la relación "imparte"
            cursos.back().asignarProfesor(&profesores[idProfesor]);
            std::cout << "Profesor asignado con exito." << std::endl;
        }
    }
}

void inscribirEstudiante(std::vector<Inscripcion>& inscripciones, const std::vector<Estudiante>& estudiantes, const std::vector<Curso>& cursos) {
    std::cout << "\n--- Inscribir Estudiante en Curso ---" << std::endl;
    if (estudiantes.empty() || cursos.empty()) {
        std::cout << "Debe haber al menos un estudiante y un curso registrados." << std::endl;
        return;
    }

    // 1. Seleccionar Estudiante
    int idEstudiante;
    std::cout << "Estudiantes:" << std::endl;
    for (size_t i = 0; i < estudiantes.size(); ++i) {
        std::cout << i << ". " << estudiantes[i].getNombre() << std::endl;
    }
    std::cout << "Seleccione un estudiante: ";
    std::cin >> idEstudiante;

    // 2. Seleccionar Curso
    int idCurso;
    std::cout << "\nCursos:" << std::endl;
    for (size_t i = 0; i < cursos.size(); ++i) {
        std::cout << i << ". " << cursos[i].getNombre() << std::endl;
    }
    std::cout << "Seleccione un curso: ";
    std::cin >> idCurso;
    limpiarBufferEntrada();

    if (idEstudiante >= 0 && idEstudiante < estudiantes.size() && idCurso >= 0 && idCurso < cursos.size()) {
        // 3. Crear el objeto Inscripcion que formaliza la relación muchos-a-muchos.
        // Se pasan las direcciones de memoria de los objetos existentes.
        inscripciones.emplace_back(&estudiantes[idEstudiante], &cursos[idCurso]);
        std::cout << "Inscripcion realizada con exito." << std::endl;
    } else {
        std::cout << "Seleccion invalida." << std::endl;
    }
}

void asignarCalificacion(std::vector<Inscripcion>& inscripciones) {
    std::cout << "\n--- Asignar Calificacion ---" << std::endl;
    if (inscripciones.empty()) {
        std::cout << "No hay inscripciones registradas." << std::endl;
        return;
    }

    int idInscripcion;
    float nota;
    std::cout << "Inscripciones:" << std::endl;
    for (size_t i = 0; i < inscripciones.size(); ++i) {
        std::cout << "Indice " << i << ":";
        inscripciones[i].mostrarDetalle();
    }
    std::cout << "Seleccione el indice de la inscripcion a calificar: ";
    std::cin >> idInscripcion;

    if (idInscripcion >= 0 && idInscripcion < inscripciones.size()) {
        std::cout << "Ingrese la calificacion final: ";
        std::cin >> nota;
        limpiarBufferEntrada();
        inscripciones[idInscripcion].asignarCalificacion(nota);
        std::cout << "Calificacion asignada." << std::endl;
    } else {
        std::cout << "Seleccion invalida." << std::endl;
    }
}

void mostrarReportes(const std::vector<Curso>& cursos, const std::vector<Inscripcion>& inscripciones) {
    std::cout << "\n--- Reportes del Sistema ---" << std::endl;
    std::cout << "\n** Cursos y Profesores **" << std::endl;
    for (const auto& curso : cursos) {
        curso.mostrarInfo();
    }

    std::cout << "\n** Inscripciones y Calificaciones **" << std::endl;
    if (inscripciones.empty()) {
        std::cout << "No hay inscripciones registradas." << std::endl;
    } else {
        for (const auto& inscripcion : inscripciones) {
            inscripcion.mostrarDetalle();
        }
    }
}

// Función de utilidad para limpiar el buffer de entrada y evitar errores.
void limpiarBufferEntrada() {
    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    // Ignora cualquier caracter restante en la línea, especialmente el 'Enter'.
    if (std::cin.peek() == '\n') {
        std::cin.ignore();
    }
}

