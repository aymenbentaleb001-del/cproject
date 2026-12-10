cmake_minimum_required(VERSION 3.20)

project(MyProject LANGUAGES C)

set(CMAKE_C_STANDARD 17)

add_executable(MyProject tree.c main.c linked_list.c)