cmake_minimum_required(VERSION 3.20)

project(NetTools
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Networking engine
add_library(nettools_core
    src/core/ip_address.cpp
    src/core/subnet.cpp
    src/core/calculator.cpp
)

target_include_directories(nettools_core
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
)

# Command-line application
add_executable(nettools
    src/main.cpp
    src/cli/commands/ip_commands.cpp
    src/cli/commands/subnet_commands.cpp
    src/cli/output/terminal_formatter.cpp
)

target_link_libraries(nettools
    PRIVATE nettools_core
)