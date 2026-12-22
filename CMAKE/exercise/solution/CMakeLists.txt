cmake_minimum_required(VERSION 3.20)
project(LanternQuest)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(lantern-core src/Lantern.cpp src/Map.cpp)
target_include_directories(lantern-core PUBLIC include)

add_executable(lantern src/main.cpp)
target_link_libraries(lantern PRIVATE lantern-core)

if(MSVC)
  target_compile_options(lantern-core PRIVATE /W4)
  target_compile_options(lantern PRIVATE /W4)
else()
  target_compile_options(lantern-core PRIVATE -Wall -Wextra)
  target_compile_options(lantern PRIVATE -Wall -Wextra)
endif()

# Bonus
target_compile_definitions(lantern PRIVATE GAME_VERSION="0.1")
