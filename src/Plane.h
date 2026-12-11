#pragma once

#include <string>

class Plane {
  public:
    Plane(const float lon, const float lat,
          const std::string& flight);
  private:
    const float lon_, lat_;
    const std::string flight_;
};