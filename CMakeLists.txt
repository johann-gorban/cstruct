cmake_minimum_required(VERSION 3.16)
project(cstruct)

set(CMAKE_C_STANDARD 11)

add_subdirectory(list)
add_subdirectory(queue)
add_subdirectory(stack)
add_subdirectory(tree)

add_library(cstruct INTERFACE
    ${SOURCES}
)

target_include_directories(cstruct
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/list/include
        ${CMAKE_CURRENT_SOURCE_DIR}/queue/include
        ${CMAKE_CURRENT_SOURCE_DIR}/stack/include
)