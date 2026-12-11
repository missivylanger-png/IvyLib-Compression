cmake_minimum_required(VERSION 4.4)

project(IvyLib-Compression)

set(CMAKE_CXX_STANDARD 20)

add_library(IvyLib-CompressionLib
		src/IvyLibCompression.cpp
)

target_include_directories(IvyLib-CompressionLib PUBLIC include/)
