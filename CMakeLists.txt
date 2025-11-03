cmake_minimum_required(VERSION 3.14)
project(lab4)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# ---- GoogleTest ----
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG        v1.15.2
  TLS_VERIFY     false
)
FetchContent_MakeAvailable(googletest)

include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(lab4
    main.cpp
)

# enable_testing()

# add_executable(tests test/tests_l4.cpp)
# target_link_libraries(tests PRIVATE
#     lab4_lib
#     GTest::gtest_main
# )

# include(GoogleTest)
# gtest_discover_tests(tests)
