cmake_minimum_required(VERSION 3.10.0)
project(json_parser_v1 VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Add your library (assuming sources are in src/)
add_library(json_parser_lib
    src/json.cpp
    src/json_parser.cpp
)

target_include_directories(json_parser_lib PUBLIC ${CMAKE_SOURCE_DIR}/src)

# Main executable links your library
add_executable(json_parser_v1 src/main.cpp)
target_link_libraries(json_parser_v1 PRIVATE json_parser_lib)

# Enable testing
enable_testing()

# Download and add GoogleTest
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
  DOWNLOAD_EXTRACT_TIMESTAMP true
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Test executable links your library and gtest
add_executable(json_parser_v1_tests tests/test_main.cpp)
target_link_libraries(json_parser_v1_tests PRIVATE json_parser_lib gtest_main)

# Register the test with CTest
add_test(NAME json_parser_v1_tests COMMAND json_parser_v1_tests)
