#include "metadomain.hpp"

#include <Kokkos_Core.hpp>
#include <mpi.h>

#include <iostream>

auto main(int argc, char* argv[]) -> int {
  MPI_Init(&argc, &argv);
  Kokkos::initialize(argc, argv);
  try {
    auto metadomain = Metadomain({ 32, 32, 64 }, 24);
    metadomain.CommunicateFields();
    // @TODO: check
  } catch (const std::exception& e) {
    std::cerr << "Exception: " << e.what() << std::endl;
    Kokkos::finalize();
    MPI_Finalize();
    return 1;
  }
  Kokkos::finalize();
  MPI_Finalize();
  return 0;
}
