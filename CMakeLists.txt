cmake_minimum_required(VERSION 3.17)
project(Pong_Retro_V1 VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# SFML Local
set(SFML_DIR "${CMAKE_SOURCE_DIR}/libs/SFML/lib/cmake/SFML")
find_package(SFML 2.5 COMPONENTS graphics window system audio REQUIRED)

include_directories(include)

# Solo estos dos archivos existían en la V1
set(SOURCES
    src/main.cpp
    src/Game.cpp
)

add_executable(Pong_Retro_V1 ${SOURCES})

target_link_libraries(Pong_Retro_V1 sfml-graphics sfml-window sfml-system sfml-audio)

# Copiar DLLs (Obligatorio)
if(WIN32)
    add_custom_command(TARGET Pong_Retro_V1 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/libs/SFML/bin
        $<TARGET_FILE_DIR:Pong_Retro_V1>
    )
endif()