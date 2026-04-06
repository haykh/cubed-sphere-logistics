cmake_minimum_required(VERSION 3.16)
project(cs-logistics LANGUAGES CXX C)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(FetchContent)
FetchContent_Declare(
  Kokkos
  GIT_REPOSITORY https://github.com/kokkos/kokkos.git
  GIT_TAG master
)
FetchContent_MakeAvailable(Kokkos)

find_package(MPI REQUIRED)

set(libs "")
list(APPEND libs MPI::MPI_CXX Kokkos::kokkos)

add_subdirectory(src)
