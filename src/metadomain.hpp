#ifndef METADOMAIN_HPP
#define METADOMAIN_HPP

#include "global.h"

#include "domain.hpp"

#include <array>
#include <vector>

struct Metadomain {
  std::array<ncells_t, 3> resolution; // n_xi, n_eta, n_r
  std::array<ndoms_t, 4>  n_domains;  // domains in each cube slice + in r

  std::vector<Domain> domains;

  Metadomain(const std::array<ncells_t, 3>& resolution, ndoms_t n_domains);

  void CommunicateFields();
};

#endif // METADOMAIN_HPP
