cmake_minimum_required(VERSION 3.16)
project(AEROPLATE)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

set(SOURCES
    src/aeroplate.cpp
    src/io.cpp
    src/main.cpp
)

add_executable(aeroplate ${SOURCES})

add_executable(aeroplate_tests
    src/aeroplate.cpp
    src/io.cpp
    tests/test_plate.cpp
)

# --- Fetch and enable Catch2 ---
include(FetchContent)
FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.5.0
)
FetchContent_MakeAvailable(Catch2)

# Add Catch2’s CMake helpers
list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
include(CTest)
include(Catch)

# Link test executable
target_link_libraries(aeroplate_tests PRIVATE Catch2::Catch2WithMain)

# Register tests so CTest can find them
catch_discover_tests(aeroplate_tests)

# Optional: control output folder for runtime binaries
set_target_properties(aeroplate PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
)
