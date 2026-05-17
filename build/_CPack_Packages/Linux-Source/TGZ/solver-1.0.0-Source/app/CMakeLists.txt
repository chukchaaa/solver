cmake_minimum_required(VERSION 3.10)
project(solver_app)

set(CMAKE_CXX_STANDARD 11)

# Добавляем директории с библиотеками
add_subdirectory(../formatter_ex formatter_ex_build)
add_subdirectory(../solver_lib solver_lib_build)

add_executable(solver main.cpp)

target_link_libraries(solver formatter solver_lib)
