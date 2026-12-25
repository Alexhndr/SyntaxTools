cmake_minimum_required(VERSION 3.16)
set(GOOGLETEST_VERSION 1.14.0)
project(SyntaxTools)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

enable_testing()

include_directories(src)


add_subdirectory(src)

add_subdirectory(gtest/googletest)
add_subdirectory(tests)
