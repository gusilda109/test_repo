cmake_minimum_required(VERSION 3.14)
project(testproj CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(${PROJECT_NAME}
    main.cpp
    candle.cpp
    test_candle.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE GTest::gtest)

include(GoogleTest)
gtest_discover_tests(${PROJECT_NAME})
