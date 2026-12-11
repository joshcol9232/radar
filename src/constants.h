#pragma once

#include <numbers>

#include <SFML/System/Vector2.hpp>

constexpr sf::Vector2u WINDOW_SIZE { 800, 800 };
constexpr float BORDER_THICKNESS = 10.0f;
constexpr float RADAR_SWEEP_SPEED = std::numbers::pi_v<float> / 2.0f; // radians per second

constexpr float PLANE_DISPLAY_DURATION = std::numbers::pi_v<float> * 2.0 / RADAR_SWEEP_SPEED;