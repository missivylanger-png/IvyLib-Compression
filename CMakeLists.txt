cmake_minimum_required(VERSION 4.4)

project(IvyLib-Compression)

set(CMAKE_CXX_STANDARD 20)

add_subdirectory(lib/Catch2)

add_library(IvyLib-CompressionLib
		src/IvyLibCompression.cpp
		include/ComputeEntropyResult.h
)

add_executable(testsExe tests/tests.cpp)

target_link_libraries(testsExe PRIVATE Catch2::Catch2)

target_include_directories(IvyLib-CompressionLib PUBLIC include/)
