#ifndef DOMAIN_HPP
#define DOMAIN_HPP

#include "global.h"

#include "fields.hpp"
#include "mesh.hpp"

#include <map>

struct Domain {
  // no arrays allocated if domain is a placeholder
  bool is_placeholder;

  Mesh   mesh;
  Fields fields;

  patch_id_t  patch_id;
  domain_id_t dom_id;
  // position on the patch
  ndoms_t     dom_i1, dom_i2, dom_i3;

  int rank;

  std::map<direction_t, domain_id_t> neighbors;
};

#endif // DOMAIN_HPP
