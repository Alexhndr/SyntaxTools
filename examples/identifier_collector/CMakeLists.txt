cmake_minimum_required(VERSION 3.16)

project(IdentifierCollector)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(BINARY identifier_collector)

set(SOURCE_EXAMPLE
    identifier_collector.cpp
    identifier_collector_visitor.cpp
    identifier_printer.cpp
    main.cpp)


add_subdirectory("${CMAKE_CURRENT_SOURCE_DIR}/../../src" "${CMAKE_CURRENT_BINARY_DIR}/src")


add_executable(${BINARY} ${SOURCE_EXAMPLE})


target_link_libraries(${BINARY} PRIVATE core)
