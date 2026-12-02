cmake_minimum_required(VERSION 3.16)
project(vector_editor LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(vector_editor
    src/main.cpp
    src/shapes/Circle.cpp
    src/shapes/Square.cpp
    src/shapes/ShapeFactory.cpp
    src/model/Document.cpp
    src/view/ConsoleView.cpp
    src/io/FileExporter.cpp
    src/io/FileImporter.cpp
    src/controller/Controller.cpp
)
target_include_directories(vector_editor PRIVATE include)

if(MSVC)
    target_compile_options(vector_editor PRIVATE /W4 /utf-8)
else()
    target_compile_options(vector_editor PRIVATE -Wall -Wextra -Wpedantic)
endif()
