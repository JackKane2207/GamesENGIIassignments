cmake_minimum_required(VERSION 3.14)

project(ConnectFour LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(connect_four_tests
    GamesEngineeringProject/connect4tests.cpp
    GamesEngineeringProject/connect4.cpp
)


target_link_libraries(connect_four_tests
    PRIVATE GTest::gtest_main
)

enable_testing()
include(GoogleTest)
gtest_discover_tests(connect_four_tests)
