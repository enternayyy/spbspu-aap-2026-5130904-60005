#include "shapes/scaling.hpp"

void novikov::scaleAroundPoint(Shape& shape, const point_t& pivot, double coefficient)
{
  const point_t before = shape.getFrameRect().pos;
  shape.move(pivot);
  const point_t after = shape.getFrameRect().pos;

  const double dx = (after.x - before.x) * coefficient;
  const double dy = (after.y - before.y) * coefficient;

  shape.scale(coefficient);
  shape.move(-dx, -dy);
}
