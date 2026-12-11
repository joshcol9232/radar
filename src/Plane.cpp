#include "Plane.h"

Plane::Plane(const float lon, const float lat,
             const std::string& flight) :
  lon_{lon}, lat_{lat}, flight_(flight)
{}