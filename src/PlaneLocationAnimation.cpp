#include "PlaneLocationAnimation.h"

PlaneLocationAnimation::PlaneLocationAnimation(const float x, const float y) :
  x_{x}, y_{y}, timer_{0.0}
{}

void PlaneLocationAnimation::update(const float dt) {
    timer_ += dt;
}

void PlaneLocationAnimation::display(sf::RenderWindow& window) {
    constexpr float SIZE = 10.0f;
    sf::RectangleShape box({SIZE, SIZE});

    const std::uint8_t opacity = static_cast<std::uint8_t>(255.0 * (1.0 - timer_/PLANE_DISPLAY_DURATION));

    box.setPosition({x_ - SIZE/2.0f, y_ - SIZE/2.0f});
    box.setFillColor(sf::Color(255, 255, 255, 0));

    box.setOutlineThickness(SIZE / 2.0);
    box.setOutlineColor(sf::Color(255, 255, 255, opacity));

    window.draw(box);
}