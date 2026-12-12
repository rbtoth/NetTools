cmake_minimum_required(VERSION 3.20)

project(NetTools
    VERSION 0.1.0
    LANGUAGES CXX
)

add_executable(NetTools
    src/main.cpp
    src/formatter.cpp
)

target_compile_features(NetTools PRIVATE cxx_std_20)

target_include_directories(NetTools
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)