cmake_minimum_required(VERSION 3.16)
project(terminal_task_manager VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Turn on the compiler's helpful warnings. Your errors.txt showed these are
# already useful to you - this makes them always-on.
add_compile_options(-Wall -Wextra -Wpedantic -Wconversion -Wshadow)

# All the logic lives in a library so both the program and the tests can use it.
add_library(task_manager_core
  src/app.cpp
  src/task.cpp
)
target_include_directories(task_manager_core PUBLIC include)

add_executable(task_manager src/main.cpp)
target_link_libraries(task_manager PRIVATE task_manager_core)

enable_testing()
add_executable(run_tests tests/tests.cpp)
target_link_libraries(run_tests PRIVATE task_manager_core)
add_test(NAME all_tests COMMAND run_tests)
