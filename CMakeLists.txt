cmake_minimum_required(VERSION 3.16)
project(fws LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(fws src/main.cpp)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

enable_testing()
include(GoogleTest)

add_executable(fws_tests tests/unit/alert_priority_test.cpp)
target_include_directories(fws_tests PRIVATE include)
target_link_libraries(fws_tests PRIVATE GTest::gtest_main)
gtest_discover_tests(fws_tests)

