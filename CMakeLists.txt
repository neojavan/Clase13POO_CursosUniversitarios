cmake_minimum_required(VERSION 4.0)
project(Clase13POO_CursosUniversitarios)

set(CMAKE_CXX_STANDARD 20)

add_executable(Clase13POO_CursosUniversitarios main.cpp
        Profesor.cpp
        Profesor.h
        Curso.cpp
        Curso.h
        Inscripcion.cpp
        Inscripcion.h
        Estudiante.cpp
        Estudiante.h)
