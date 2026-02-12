cmake_minimum_required(VERSION 3.10)
project(Money)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Основна програма
add_executable(money_program
    Source.cpp
    Money.cpp
    Money.h
)

target_include_directories(money_program PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

# Google Test
include(FetchContent)
FetchContent_Declare(
	googletest
	URL https://github.com/google/googletest/archive/refs/tags/v1.13.0.zip
)
FetchContent_MakeAvailable(googletest)

# Юніт тести з Google Test
add_executable(money_tests
    tests.cpp
    Money.cpp
    Money.h
)

target_link_libraries(money_tests
	gtest_main
	gtest
)

target_include_directories(money_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
