#pragma once

#include <SFML/Graphics.hpp>

#include <memory>
#include <vector>

#include "Animation.h"

class RadarDisplay {
  public:
    RadarDisplay();

    void update(const float dt);
    void display(sf::RenderWindow& window);
  private:
    sf::CircleShape outer_green_;
    sf::CircleShape inner_black_;

    float radar_angle_;

    std::vector<std::unique_ptr<Animation>> animations_;
};
