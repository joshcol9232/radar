#pragma once

#include "Animation.h"
#include "constants.h"
#include "Plane.h"

class PlaneLocationAnimation : public Animation {
  public:
    PlaneLocationAnimation(const float x, const float y);
    explicit PlaneLocationAnimation(const Plane& plane);

    void update(const float dt) override;
    void display(sf::RenderWindow& window) override;
    bool is_finished() const override { return timer_ > PLANE_DISPLAY_DURATION; }
  private:
    float x_, y_;
    float timer_;
};