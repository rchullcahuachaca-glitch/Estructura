cmake_minimum_required(VERSION 3.10)
project(EXAMEN_ESTRUCTURA_DATOS)

set(CMAKE_CXX_STANDARD 11)

include_directories(${CMAKE_SOURCE_DIR})

add_executable(examen
    main.cpp
    arboles/arbol.cpp
    grafos/grafo.cpp
)

target_include_directories(examen PRIVATE
    ${CMAKE_SOURCE_DIR}/arboles
    ${CMAKE_SOURCE_DIR}/grafos
)