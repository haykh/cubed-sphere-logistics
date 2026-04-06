#ifndef MESH_HPP
#define MESH_HPP

#include "global.h"

#include <cstdint>

struct Mesh {
  // shape in cells
  ncells_t nx1, nx2, nx3;

  // min/max indices of active domain
  auto i1_min() const -> std::uint32_t;
  auto i1_max() const -> std::uint32_t;
  auto i2_min() const -> std::uint32_t;
  auto i2_max() const -> std::uint32_t;
  auto i3_min() const -> std::uint32_t;
  auto i3_max() const -> std::uint32_t;
};

#endif // MESH_HPP
