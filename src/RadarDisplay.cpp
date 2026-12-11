#include "RadarDisplay.h"
#include "constants.h"

#include "PlaneLocationAnimation.h"  // DEBUG

#include <numbers>

RadarDisplay::RadarDisplay() :
  outer_green_(WINDOW_SIZE.x / 2.f, 100),
  inner_black_(WINDOW_SIZE.x / 2.f - BORDER_THICKNESS, 100),
  radar_angle_{0.0}
{
    outer_green_.setFillColor(sf::Color::Green);

    inner_black_.setFillColor(sf::Color::Black);
    inner_black_.setPosition({BORDER_THICKNESS, BORDER_THICKNESS});

    // DEBUG
    animations_.emplace_back(new PlaneLocationAnimation(200.0, 200.0));
}

void RadarDisplay::update(const float dt) {
    radar_angle_ += RADAR_SWEEP_SPEED * dt;
    if (radar_angle_ > std::numbers::pi_v<float> * 2.0) {
        radar_angle_ -= std::numbers::pi_v<float> * 2.0;
    }

    // Process animations
    using AnimIter = std::vector<std::unique_ptr<Animation>>::iterator;
    for (AnimIter it = animations_.begin(); it != animations_.end();) {
        std::unique_ptr<Animation>& animation = *it;
        animation->update(dt);

        // Check if this animation has run it's course.
        if (animation->is_finished()) {
            it = animations_.erase(it);   // WARNING: `animation` now dangling
        } else {
            ++it;
        }
    }

    // DEBUG
    if (animations_.empty()) {
        animations_.emplace_back(new PlaneLocationAnimation(200.0, 200.0));
    }
}

void RadarDisplay::display(sf::RenderWindow& window) {
    window.draw(outer_green_);
    window.draw(inner_black_);

    sf::RectangleShape line({WINDOW_SIZE.x / 2.f, 1.f});
    line.setFillColor(sf::Color::Green);
    line.setPosition({WINDOW_SIZE.x / 2.f, WINDOW_SIZE.y / 2.f});
    line.rotate(sf::radians(radar_angle_));
    window.draw(line);

    // Draw animations.
    for (auto& animation : animations_) {
        animation->display(window);
    }
}