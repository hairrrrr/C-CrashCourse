cmake_minimum_required(VERSION 3.16)
project(CCrashCourse LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

set(lessons "Coding/C_Crash_Course/01 Examples")
set(guess "${lessons}/10 程序结构/01 猜数")
add_executable(guess_global "${guess}/global_variable.c")
add_executable(guess_local "${guess}/no_global_variable.c")

set(formatter "${lessons}/15 编写大型程序/01 文本格式化")
add_executable(justify "${formatter}/justify.c" "${formatter}/word.c" "${formatter}/line.c")
