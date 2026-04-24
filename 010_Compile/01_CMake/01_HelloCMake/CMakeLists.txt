#[================================[
CMake Comments
--------------

- (1) The symbol `#` can be used for single-line comments.
e.g.,
# Hello CMake

- (2) The symbol `#[[ ]]` can be used for multi-line comments.
e.g.,
#[[
  Hello CMake
]]

- (3) When there are multi-line comments, add an equal number of `=`.
e.g.,
#[====
  Hello CMake
#]====]

#]================================]

cmake_minimum_required(VERSION 3.25)

project("Hello-CMake")
add_executable(main "main.c")
