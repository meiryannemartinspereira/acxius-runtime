cmake_minimum_required(VERSION 3.20)

project(AcxiusRuntime LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT DEFINED ENV{ACXIUS_ENGINE_DIR})
    message(FATAL_ERROR "ACXIUS_ENGINE_DIR environment variable is not set")
endif()

set(ACXIUS_ENGINE_DIR "$ENV{ACXIUS_ENGINE_DIR}")

add_library(acxius-engine STATIC IMPORTED)

set_target_properties(acxius-engine PROPERTIES
    IMPORTED_LOCATION
        "${ACXIUS_ENGINE_DIR}/build/libacxius-engine.a"
    INTERFACE_INCLUDE_DIRECTORIES
        "${ACXIUS_ENGINE_DIR}/src"
)

add_library(acxius-runtime STATIC
    src/session/session.cpp
    src/execution/execution.cpp
    src/context/execution_context.cpp
    src/environment/environment.cpp
    src/runtime/runtime.cpp
)

target_link_libraries(acxius-runtime
    PRIVATE acxius-engine
)

target_include_directories(acxius-runtime
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_executable(acxius-integration
    main.cpp
)

target_link_libraries(acxius-integration
    PRIVATE
        acxius-runtime
        acxius-engine
)
