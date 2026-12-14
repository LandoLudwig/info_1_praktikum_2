cmake_minimum_required(VERSION 4.3)
project(praktikum_2 C)

set(CMAKE_C_STANDARD 11)

add_executable(praktikum_2 main.c
        raten.c
        raten.h
        primzahlen.c
        primzahlen.h
        menue.c
        menue.h
        pyramide.c
        pyramide.h)
