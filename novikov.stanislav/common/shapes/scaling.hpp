#ifndef SCALING_HPP
#define SCALING_HPP

#include "base-types.hpp"
#include "shape.hpp"

namespace novikov
{
  void scaleAroundPoint(Shape& shape, const point_t& pivot, double coefficient);
}

#endif
