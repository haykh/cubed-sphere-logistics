#ifndef GLOBAL_H
#define GLOBAL_H

#include <cstdint>

using patch_id_t  = std::uint8_t;
using domain_id_t = std::uint32_t;

using ncells_t = std::uint32_t;
using ndoms_t  = std::uint32_t;

using direction_t = std::int8_t[3];

#endif // GLOBAL_H
