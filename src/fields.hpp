#ifndef FIELDS_HPP
#define FIELDS_HPP

#include <Kokkos_Core.hpp>

struct Fields {
  Kokkos::View<int*** [3]> data;
};

#endif // FIELDS_HPP
