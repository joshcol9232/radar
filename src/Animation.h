#pragma once

#include <SFML/Graphics.hpp>

class Animation {
  public:
    virtual ~Animation() = default;
    virtual void update(const float dt) = 0;
    virtual void display(sf::RenderWindow& window) = 0;
    virtual bool is_finished() const = 0;
};