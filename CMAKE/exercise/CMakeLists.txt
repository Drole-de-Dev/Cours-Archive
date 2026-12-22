# Lantern Quest: write the CMakeLists.txt for this project.
# Do the steps in order. After each one, build and run to check it.
# (Hint: the class demo CMakeLists is a good model. The solution is in solution/.)

# STEP 1  Say which CMake version you need, and name the project.


# STEP 2  Ask for C++17.


# STEP 3  Make a library called "lantern-core" from src/Lantern.cpp and src/Map.cpp.
#         The headers are in include/ : the library must expose that folder.


# STEP 4  Make an executable called "lantern" from src/main.cpp.
#         Link it to lantern-core.


# STEP 5  Turn on the warnings for both targets (/W4 for MSVC, -Wall -Wextra otherwise).


# BONUS   Define GAME_VERSION as "0.1" for the executable (main.cpp prints it).
#         Hint: target_compile_definitions. The value needs quotes inside quotes.
