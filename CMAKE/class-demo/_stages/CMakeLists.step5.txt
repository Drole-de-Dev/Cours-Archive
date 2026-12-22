cmake_minimum_required(VERSION 3.20)
project(DiceGame)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(hello src/hello.cpp)

add_library(dice src/Dice.cpp include/Dice.h)
target_include_directories(dice PUBLIC include)

add_executable(dice-game src/main.cpp)
target_link_libraries(dice-game PRIVATE dice)

if(MSVC)
  target_compile_options(dice-game PRIVATE /W4)
  target_compile_options(dice PRIVATE /W4)
else()
  target_compile_options(dice-game PRIVATE -Wall -Wextra)
  target_compile_options(dice PRIVATE -Wall -Wextra)
endif()
