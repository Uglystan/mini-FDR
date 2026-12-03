cmake_minimum_required(VERSION 3.16)

project(mini_fdr_test LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    # v1.18.0
    GIT_TAG 063de7e9578f82b369302001269680b4b1553359
)
FetchContent_MakeAvailable(googletest)

add_subdirectory(../core core_build)

add_executable(mini_fdr_unit_tests test_smoke.cpp)
target_link_libraries(mini_fdr_unit_tests PRIVATE mini_fdr_core GTest::gtest_main)
target_compile_options(mini_fdr_unit_tests PRIVATE -fsanitize=address,undefined -fno-omit-frame-pointer -g)
target_compile_options(mini_fdr_core PRIVATE -fsanitize=address,undefined -fno-omit-frame-pointer -g)
target_link_options(mini_fdr_unit_tests PRIVATE -fsanitize=address,undefined)

enable_testing()
include(GoogleTest)
gtest_discover_tests(mini_fdr_unit_tests)